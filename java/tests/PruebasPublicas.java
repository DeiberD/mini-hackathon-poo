import java.util.List;

/**
 * Tests públicos de ejemplo. Los jurados correrán además tests ocultos con casos borde.
 *
 * Cómo correrlos (desde la carpeta java/): ver el README del repositorio.
 */
public class PruebasPublicas {

    public static void main(String[] args) {
        MiniTest t = new MiniTest();

        System.out.println("Nivel 1");
        t.prueba("ingreso deja el vehículo parqueado", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Carro("ABC123"), 0);
            MiniTest.assertTrue(p.estaParqueado("ABC123"));
        });
        t.prueba("ingreso ocupa un cupo de su tipo", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Moto("XYZ12A"), 0);
            MiniTest.assertEquals(1, p.cuposDisponibles(TipoVehiculo.MOTO));
            MiniTest.assertEquals(2, p.cuposDisponibles(TipoVehiculo.CARRO));
        });
        t.prueba("salida libera el cupo", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Carro("ABC123"), 0);
            p.registrarSalida("ABC123", 20);
            MiniTest.assertFalse(p.estaParqueado("ABC123"));
            MiniTest.assertEquals(2, p.cuposDisponibles(TipoVehiculo.CARRO));
        });
        t.prueba("placa duplicada", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Carro("ABC123"), 0);
            MiniTest.assertThrows(PlacaDuplicadaException.class,
                    () -> p.registrarIngreso(new Carro("ABC123"), 5));
        });
        t.prueba("parqueadero lleno", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Bicicleta("BICI01"), 0);
            p.registrarIngreso(new Bicicleta("BICI02"), 0);
            MiniTest.assertThrows(ParqueaderoLlenoException.class,
                    () -> p.registrarIngreso(new Bicicleta("BICI03"), 0));
        });
        t.prueba("salida de vehículo que no está", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            MiniTest.assertThrows(VehiculoNoEncontradoException.class,
                    () -> p.registrarSalida("NOESTA1", 10));
        });

        System.out.println("Nivel 2");
        t.prueba("carro cobra por fracción de 30 minutos", () ->
                MiniTest.assertEquals(4000, new Carro("ABC123").calcularTarifa(45)));
        t.prueba("moto cobra por hora o fracción", () ->
                MiniTest.assertEquals(2000, new Moto("XYZ12A").calcularTarifa(61)));
        t.prueba("bicicleta tarifa plana", () ->
                MiniTest.assertEquals(500, new Bicicleta("BICI01").calcularTarifa(120)));
        t.prueba("minutos de gracia", () ->
                MiniTest.assertEquals(0, new Carro("ABC123").calcularTarifa(10)));
        t.prueba("salida cobra la tarifa", () -> {
            Parqueadero p = new Parqueadero(1, 1, 1);
            p.registrarIngreso(new Carro("ABC123"), 100);
            MiniTest.assertEquals(4000, p.registrarSalida("ABC123", 145));
        });

        System.out.println("Nivel 3");
        t.prueba("descuento estudiante carro", () -> {
            Parqueadero p = new Parqueadero(1, 1, 1);
            p.registrarIngreso(new Carro("ABC123"), 0, true);
            MiniTest.assertEquals(3200, p.registrarSalida("ABC123", 31));
        });
        t.prueba("total recaudado", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Carro("ABC123"), 0);
            p.registrarIngreso(new Moto("XYZ12A"), 0);
            p.registrarSalida("ABC123", 45); // 4000
            p.registrarSalida("XYZ12A", 61); // 2000
            MiniTest.assertEquals(6000, p.totalRecaudado());
        });
        t.prueba("vehículos parqueados en orden", () -> {
            Parqueadero p = new Parqueadero(2, 2, 2);
            p.registrarIngreso(new Moto("ZZZ99Z"), 0);
            p.registrarIngreso(new Carro("AAA111"), 0);
            MiniTest.assertEquals(List.of("AAA111", "ZZZ99Z"), p.vehiculosParqueados());
        });

        System.exit(t.resumen());
    }
}
