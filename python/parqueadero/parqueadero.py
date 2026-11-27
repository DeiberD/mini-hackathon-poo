"""El parqueadero.

Pueden agregar atributos, métodos privados y clases nuevas, pero NO cambien
los nombres de las clases ni las firmas de los métodos públicos: los tests
los usan tal como están aquí.
"""

from typing import List

from .tipo_vehiculo import TipoVehiculo
from .vehiculos import Vehiculo


class Parqueadero:
    def __init__(self, cupos_carro: int, cupos_moto: int, cupos_bicicleta: int):
        """Crea un parqueadero vacío con los cupos indicados para cada tipo."""
        raise NotImplementedError("TODO: implementar Parqueadero.__init__")

    # ---------------- Nivel 1 ----------------

    def registrar_ingreso(self, vehiculo: Vehiculo, hora: int, es_estudiante: bool = False) -> None:
        """Registra la entrada de un vehículo en el minuto `hora`.

        Validaciones, en este orden:
          1. hora negativa                          -> HoraInvalidaError
          2. ya hay un vehículo con esa placa adentro -> PlacaDuplicadaError
          3. no quedan cupos para ese tipo           -> ParqueaderoLlenoError
        """
        raise NotImplementedError("TODO: implementar Parqueadero.registrar_ingreso")

    def registrar_salida(self, placa: str, hora: int) -> int:
        """Registra la salida del vehículo y devuelve el valor a pagar en pesos.

        Validaciones, en este orden:
          1. no hay un vehículo con esa placa adentro -> VehiculoNoEncontradoError
          2. hora anterior a la hora de entrada      -> HoraInvalidaError
        """
        raise NotImplementedError("TODO: implementar Parqueadero.registrar_salida")

    def cupos_disponibles(self, tipo: TipoVehiculo) -> int:
        """Cupos libres en este momento para el tipo indicado."""
        raise NotImplementedError("TODO: implementar Parqueadero.cupos_disponibles")

    def esta_parqueado(self, placa: str) -> bool:
        """True si hay un vehículo con esa placa adentro (sin distinguir mayúsculas)."""
        raise NotImplementedError("TODO: implementar Parqueadero.esta_parqueado")

    # ---------------- Nivel 3 ----------------

    def total_recaudado(self) -> int:
        """Suma de todo lo cobrado en las salidas registradas."""
        raise NotImplementedError("TODO: implementar Parqueadero.total_recaudado")

    def recaudado_por_tipo(self, tipo: TipoVehiculo) -> int:
        """Suma de lo cobrado en las salidas de vehículos del tipo indicado."""
        raise NotImplementedError("TODO: implementar Parqueadero.recaudado_por_tipo")

    def vehiculos_parqueados(self) -> List[str]:
        """Placas de los vehículos que están adentro, en orden alfabético."""
        raise NotImplementedError("TODO: implementar Parqueadero.vehiculos_parqueados")
