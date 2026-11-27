"""Vehículos del parqueadero.

Pueden agregar atributos, métodos privados y clases nuevas, pero NO cambien
los nombres de las clases ni las firmas de los métodos públicos: los tests
los usan tal como están aquí.
"""

from abc import ABC, abstractmethod

from .tipo_vehiculo import TipoVehiculo


class Vehiculo(ABC):
    """Vehículo genérico. No se puede instanciar directamente."""

    def __init__(self, placa: str):
        """Guarda la placa normalizada (sin espacios a los lados y en mayúsculas).

        Lanza PlacaInvalidaError si, después de normalizarla, la placa está
        vacía o tiene caracteres distintos de letras A-Z y dígitos 0-9.
        """
        raise NotImplementedError("TODO: implementar Vehiculo.__init__")

    @property
    def placa(self) -> str:
        """Placa normalizada, por ejemplo 'ABC123'."""
        raise NotImplementedError("TODO: implementar Vehiculo.placa")

    @abstractmethod
    def tipo(self) -> TipoVehiculo:
        """Tipo del vehículo."""

    @abstractmethod
    def calcular_tarifa(self, minutos: int) -> int:
        """Valor en pesos de una estadía de `minutos` minutos, SIN descuento de estudiante.

        Lanza HoraInvalidaError si `minutos` es negativo.
        """


class Carro(Vehiculo):
    def tipo(self) -> TipoVehiculo:
        raise NotImplementedError("TODO: implementar Carro.tipo")

    def calcular_tarifa(self, minutos: int) -> int:
        raise NotImplementedError("TODO: implementar Carro.calcular_tarifa")


class Moto(Vehiculo):
    def tipo(self) -> TipoVehiculo:
        raise NotImplementedError("TODO: implementar Moto.tipo")

    def calcular_tarifa(self, minutos: int) -> int:
        raise NotImplementedError("TODO: implementar Moto.calcular_tarifa")


class Bicicleta(Vehiculo):
    def tipo(self) -> TipoVehiculo:
        raise NotImplementedError("TODO: implementar Bicicleta.tipo")

    def calcular_tarifa(self, minutos: int) -> int:
        raise NotImplementedError("TODO: implementar Bicicleta.calcular_tarifa")
