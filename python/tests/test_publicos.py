"""Tests públicos de ejemplo. Los jurados correrán además tests ocultos con casos borde.

Cómo correrlos (desde la carpeta python/):
    python -m unittest discover -s tests -v
"""

import unittest

from parqueadero import (
    Bicicleta,
    Carro,
    Moto,
    Parqueadero,
    ParqueaderoLlenoError,
    PlacaDuplicadaError,
    TipoVehiculo,
    VehiculoNoEncontradoError,
)


class TestNivel1(unittest.TestCase):
    def setUp(self):
        self.p = Parqueadero(2, 2, 2)

    def test_ingreso_deja_el_vehiculo_parqueado(self):
        self.p.registrar_ingreso(Carro("ABC123"), 0)
        self.assertTrue(self.p.esta_parqueado("ABC123"))

    def test_ingreso_ocupa_un_cupo_de_su_tipo(self):
        self.p.registrar_ingreso(Moto("XYZ12A"), 0)
        self.assertEqual(self.p.cupos_disponibles(TipoVehiculo.MOTO), 1)
        self.assertEqual(self.p.cupos_disponibles(TipoVehiculo.CARRO), 2)

    def test_salida_libera_el_cupo(self):
        self.p.registrar_ingreso(Carro("ABC123"), 0)
        self.p.registrar_salida("ABC123", 20)
        self.assertFalse(self.p.esta_parqueado("ABC123"))
        self.assertEqual(self.p.cupos_disponibles(TipoVehiculo.CARRO), 2)

    def test_placa_duplicada(self):
        self.p.registrar_ingreso(Carro("ABC123"), 0)
        with self.assertRaises(PlacaDuplicadaError):
            self.p.registrar_ingreso(Carro("ABC123"), 5)

    def test_parqueadero_lleno(self):
        self.p.registrar_ingreso(Bicicleta("BICI01"), 0)
        self.p.registrar_ingreso(Bicicleta("BICI02"), 0)
        with self.assertRaises(ParqueaderoLlenoError):
            self.p.registrar_ingreso(Bicicleta("BICI03"), 0)

    def test_salida_de_vehiculo_que_no_esta(self):
        with self.assertRaises(VehiculoNoEncontradoError):
            self.p.registrar_salida("NOESTA1", 10)


class TestNivel2(unittest.TestCase):
    def test_carro_cobra_por_fraccion_de_30_minutos(self):
        self.assertEqual(Carro("ABC123").calcular_tarifa(45), 4000)

    def test_moto_cobra_por_hora_o_fraccion(self):
        self.assertEqual(Moto("XYZ12A").calcular_tarifa(61), 2000)

    def test_bicicleta_tarifa_plana(self):
        self.assertEqual(Bicicleta("BICI01").calcular_tarifa(120), 500)

    def test_minutos_de_gracia(self):
        self.assertEqual(Carro("ABC123").calcular_tarifa(10), 0)

    def test_salida_cobra_la_tarifa(self):
        p = Parqueadero(1, 1, 1)
        p.registrar_ingreso(Carro("ABC123"), 100)
        self.assertEqual(p.registrar_salida("ABC123", 145), 4000)


class TestNivel3(unittest.TestCase):
    def test_descuento_estudiante_carro(self):
        p = Parqueadero(1, 1, 1)
        p.registrar_ingreso(Carro("ABC123"), 0, es_estudiante=True)
        self.assertEqual(p.registrar_salida("ABC123", 31), 3200)

    def test_total_recaudado(self):
        p = Parqueadero(2, 2, 2)
        p.registrar_ingreso(Carro("ABC123"), 0)
        p.registrar_ingreso(Moto("XYZ12A"), 0)
        p.registrar_salida("ABC123", 45)  # 4000
        p.registrar_salida("XYZ12A", 61)  # 2000
        self.assertEqual(p.total_recaudado(), 6000)

    def test_vehiculos_parqueados_en_orden(self):
        p = Parqueadero(2, 2, 2)
        p.registrar_ingreso(Moto("ZZZ99Z"), 0)
        p.registrar_ingreso(Carro("AAA111"), 0)
        self.assertEqual(p.vehiculos_parqueados(), ["AAA111", "ZZZ99Z"])


if __name__ == "__main__":
    unittest.main()
