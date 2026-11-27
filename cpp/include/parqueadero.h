// El parqueadero.
//
// Pueden agregar atributos y métodos (en la sección private) y clases nuevas, pero
// NO cambien los nombres de las clases ni las firmas de los métodos públicos: los
// tests los usan tal como están aquí.
#pragma once

#include <memory>
#include <string>
#include <vector>

#include "excepciones.h"
#include "tipo_vehiculo.h"
#include "vehiculos.h"

class Parqueadero {
public:
    // Crea un parqueadero vacío con los cupos indicados para cada tipo.
    Parqueadero(int cuposCarro, int cuposMoto, int cuposBicicleta);

    // ---------------- Nivel 1 ----------------

    // Registra la entrada de un vehículo en el minuto `hora`.
    // Validaciones, en este orden:
    //   1. hora negativa                            -> HoraInvalidaException
    //   2. ya hay un vehículo con esa placa adentro -> PlacaDuplicadaException
    //   3. no quedan cupos para ese tipo            -> ParqueaderoLlenoException
    void registrarIngreso(std::shared_ptr<Vehiculo> vehiculo, int hora, bool esEstudiante = false);

    // Registra la salida del vehículo y devuelve el valor a pagar en pesos.
    // Validaciones, en este orden:
    //   1. no hay un vehículo con esa placa adentro -> VehiculoNoEncontradoException
    //   2. hora anterior a la hora de entrada       -> HoraInvalidaException
    int registrarSalida(const std::string& placa, int hora);

    // Cupos libres en este momento para el tipo indicado.
    int cuposDisponibles(TipoVehiculo tipo) const;

    // true si hay un vehículo con esa placa adentro (sin distinguir mayúsculas).
    bool estaParqueado(const std::string& placa) const;

    // ---------------- Nivel 3 ----------------

    // Suma de todo lo cobrado en las salidas registradas.
    int totalRecaudado() const;

    // Suma de lo cobrado en las salidas de vehículos del tipo indicado.
    int recaudadoPorTipo(TipoVehiculo tipo) const;

    // Placas de los vehículos que están adentro, en orden alfabético.
    std::vector<std::string> vehiculosParqueados() const;

private:
    // TODO: agreguen aquí los atributos y métodos que necesiten.
};
