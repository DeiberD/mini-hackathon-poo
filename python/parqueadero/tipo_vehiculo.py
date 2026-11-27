"""Tipos de vehículo que acepta el parqueadero. Este archivo ya está completo: no lo modifiquen."""

from enum import Enum


class TipoVehiculo(Enum):
    CARRO = "CARRO"
    MOTO = "MOTO"
    BICICLETA = "BICICLETA"
