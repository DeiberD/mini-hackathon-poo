#include "vehiculos.h"

#include <stdexcept>

// ---------------- Vehiculo ----------------

Vehiculo::Vehiculo(const std::string& placa) {
    throw std::logic_error("TODO: implementar el constructor de Vehiculo");
}

std::string Vehiculo::getPlaca() const {
    throw std::logic_error("TODO: implementar Vehiculo::getPlaca");
}

// ---------------- Carro ----------------

Carro::Carro(const std::string& placa) : Vehiculo(placa) {}

TipoVehiculo Carro::getTipo() const {
    throw std::logic_error("TODO: implementar Carro::getTipo");
}

int Carro::calcularTarifa(int minutos) const {
    throw std::logic_error("TODO: implementar Carro::calcularTarifa");
}

// ---------------- Moto ----------------

Moto::Moto(const std::string& placa) : Vehiculo(placa) {}

TipoVehiculo Moto::getTipo() const {
    throw std::logic_error("TODO: implementar Moto::getTipo");
}

int Moto::calcularTarifa(int minutos) const {
    throw std::logic_error("TODO: implementar Moto::calcularTarifa");
}

// ---------------- Bicicleta ----------------

Bicicleta::Bicicleta(const std::string& placa) : Vehiculo(placa) {}

TipoVehiculo Bicicleta::getTipo() const {
    throw std::logic_error("TODO: implementar Bicicleta::getTipo");
}

int Bicicleta::calcularTarifa(int minutos) const {
    throw std::logic_error("TODO: implementar Bicicleta::calcularTarifa");
}
