// Excepciones del parqueadero. Este archivo ya está completo: no lo modifiquen.
// Lancen estas excepciones (no otras) en los casos que describe el enunciado.
#pragma once

#include <stdexcept>

// Clase base de todos los errores del parqueadero.
class ParqueaderoException : public std::runtime_error {
public:
    using std::runtime_error::runtime_error;
};

// La placa está vacía o tiene caracteres que no son letras A-Z o dígitos 0-9.
class PlacaInvalidaException : public ParqueaderoException {
public:
    using ParqueaderoException::ParqueaderoException;
};

// Ya hay un vehículo con esa placa dentro del parqueadero.
class PlacaDuplicadaException : public ParqueaderoException {
public:
    using ParqueaderoException::ParqueaderoException;
};

// No quedan cupos para el tipo de vehículo que intenta entrar.
class ParqueaderoLlenoException : public ParqueaderoException {
public:
    using ParqueaderoException::ParqueaderoException;
};

// No hay ningún vehículo con esa placa dentro del parqueadero.
class VehiculoNoEncontradoException : public ParqueaderoException {
public:
    using ParqueaderoException::ParqueaderoException;
};

// Hora negativa, salida antes de la entrada o minutos negativos.
class HoraInvalidaException : public ParqueaderoException {
public:
    using ParqueaderoException::ParqueaderoException;
};
