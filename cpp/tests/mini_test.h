// Mini framework de pruebas sin dependencias externas (solo la librería estándar de C++).
// No lo modifiquen: los jurados usan este mismo archivo para correr los tests ocultos.
#pragma once

#include <exception>
#include <functional>
#include <iostream>
#include <sstream>
#include <string>
#include <type_traits>
#include <typeinfo>
#include <vector>

#include "tipo_vehiculo.h"

namespace mini_test {

struct FallaPrueba {
    std::string mensaje;
};

inline std::string aTexto(const std::string& s) { return "\"" + s + "\""; }
inline std::string aTexto(const char* s) { return aTexto(std::string(s)); }
inline std::string aTexto(bool b) { return b ? "true" : "false"; }
inline std::string aTexto(int n) { return std::to_string(n); }
inline std::string aTexto(TipoVehiculo t) {
    switch (t) {
        case TipoVehiculo::CARRO: return "CARRO";
        case TipoVehiculo::MOTO: return "MOTO";
        case TipoVehiculo::BICICLETA: return "BICICLETA";
    }
    return "?";
}
inline std::string aTexto(const std::vector<std::string>& v) {
    std::ostringstream out;
    out << "[";
    for (size_t i = 0; i < v.size(); ++i) out << (i ? ", " : "") << aTexto(v[i]);
    out << "]";
    return out.str();
}

template <typename A, typename B>
void igual(const A& esperado, const B& real) {
    if (!(esperado == real)) {
        throw FallaPrueba{"se esperaba <" + aTexto(esperado) + "> pero se obtuvo <" + aTexto(real) + ">"};
    }
}

inline void verdadero(bool condicion) {
    if (!condicion) throw FallaPrueba{"se esperaba true"};
}

inline void falso(bool condicion) {
    if (condicion) throw FallaPrueba{"se esperaba false"};
}

template <typename Excepcion>
void lanza(const std::function<void()>& codigo, const std::string& nombre) {
    try {
        codigo();
    } catch (const Excepcion&) {
        return;
    } catch (const std::exception& e) {
        throw FallaPrueba{"se esperaba " + nombre + " pero se lanzó otra excepción: " + e.what()};
    }
    throw FallaPrueba{"se esperaba " + nombre + " pero no se lanzó ninguna excepción"};
}

class Pruebas {
public:
    void prueba(const std::string& nombre, const std::function<void()>& codigo) {
        ++total_;
        try {
            codigo();
            ++aprobadas_;
            std::cout << "  OK     " << nombre << "\n";
        } catch (const FallaPrueba& f) {
            std::cout << "  FALLA  " << nombre << " -> " << f.mensaje << "\n";
        } catch (const std::exception& e) {
            std::cout << "  ERROR  " << nombre << " -> " << e.what() << "\n";
        } catch (...) {
            std::cout << "  ERROR  " << nombre << " -> excepción desconocida\n";
        }
    }

    // Imprime el resumen y devuelve el código de salida (0 si todo pasó).
    int resumen() const {
        std::cout << "\nResultado: " << aprobadas_ << " de " << total_ << " pruebas aprobadas\n";
        return aprobadas_ == total_ ? 0 : 1;
    }

private:
    int aprobadas_ = 0;
    int total_ = 0;
};

}  // namespace mini_test

// Atajo: LANZA(TipoDeExcepcion, codigo)
#define LANZA(EXC, ...) mini_test::lanza<EXC>([&]() { (void)(__VA_ARGS__); }, #EXC)
