"""Excepciones del parqueadero. Este archivo ya está completo: no lo modifiquen.

Lancen estas excepciones (no otras) en los casos que describe el enunciado.
"""


class ParqueaderoError(Exception):
    """Clase base de todos los errores del parqueadero."""


class PlacaInvalidaError(ParqueaderoError):
    """La placa está vacía o tiene caracteres que no son letras A-Z o dígitos 0-9."""


class PlacaDuplicadaError(ParqueaderoError):
    """Ya hay un vehículo con esa placa dentro del parqueadero."""


class ParqueaderoLlenoError(ParqueaderoError):
    """No quedan cupos para el tipo de vehículo que intenta entrar."""


class VehiculoNoEncontradoError(ParqueaderoError):
    """No hay ningún vehículo con esa placa dentro del parqueadero."""


class HoraInvalidaError(ParqueaderoError):
    """Hora negativa, salida antes de la entrada o minutos negativos."""
