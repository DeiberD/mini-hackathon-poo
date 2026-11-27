#include "parqueadero.h"

#include <stdexcept>

Parqueadero::Parqueadero(int cuposCarro, int cuposMoto, int cuposBicicleta) {
    throw std::logic_error("TODO: implementar el constructor de Parqueadero");
}

void Parqueadero::registrarIngreso(std::shared_ptr<Vehiculo> vehiculo, int hora, bool esEstudiante) {
    throw std::logic_error("TODO: implementar Parqueadero::registrarIngreso");
}

int Parqueadero::registrarSalida(const std::string& placa, int hora) {
    throw std::logic_error("TODO: implementar Parqueadero::registrarSalida");
}

int Parqueadero::cuposDisponibles(TipoVehiculo tipo) const {
    throw std::logic_error("TODO: implementar Parqueadero::cuposDisponibles");
}

bool Parqueadero::estaParqueado(const std::string& placa) const {
    throw std::logic_error("TODO: implementar Parqueadero::estaParqueado");
}

int Parqueadero::totalRecaudado() const {
    throw std::logic_error("TODO: implementar Parqueadero::totalRecaudado");
}

int Parqueadero::recaudadoPorTipo(TipoVehiculo tipo) const {
    throw std::logic_error("TODO: implementar Parqueadero::recaudadoPorTipo");
}

std::vector<std::string> Parqueadero::vehiculosParqueados() const {
    throw std::logic_error("TODO: implementar Parqueadero::vehiculosParqueados");
}
