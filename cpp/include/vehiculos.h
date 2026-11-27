// Vehículos del parqueadero.
//
// Pueden agregar atributos y métodos (en las secciones private/protected) y clases
// nuevas, pero NO cambien los nombres de las clases ni las firmas de los métodos
// públicos: los tests los usan tal como están aquí.
#pragma once

#include <string>

#include "excepciones.h"
#include "tipo_vehiculo.h"

// Vehículo genérico. No se puede instanciar directamente.
class Vehiculo {
public:
    // Guarda la placa normalizada (sin espacios a los lados y en mayúsculas).
    // Lanza PlacaInvalidaException si, después de normalizarla, la placa está vacía
    // o tiene caracteres distintos de letras A-Z y dígitos 0-9.
    explicit Vehiculo(const std::string& placa);
    virtual ~Vehiculo() = default;

    // Placa normalizada, por ejemplo "ABC123".
    std::string getPlaca() const;

    // Tipo del vehículo.
    virtual TipoVehiculo getTipo() const = 0;

    // Valor en pesos de una estadía de `minutos` minutos, SIN descuento de estudiante.
    // Lanza HoraInvalidaException si `minutos` es negativo.
    virtual int calcularTarifa(int minutos) const = 0;

protected:
    // TODO: agreguen aquí los atributos y métodos que necesiten.
};

class Carro : public Vehiculo {
public:
    explicit Carro(const std::string& placa);
    TipoVehiculo getTipo() const override;
    int calcularTarifa(int minutos) const override;
};

class Moto : public Vehiculo {
public:
    explicit Moto(const std::string& placa);
    TipoVehiculo getTipo() const override;
    int calcularTarifa(int minutos) const override;
};

class Bicicleta : public Vehiculo {
public:
    explicit Bicicleta(const std::string& placa);
    TipoVehiculo getTipo() const override;
    int calcularTarifa(int minutos) const override;
};
