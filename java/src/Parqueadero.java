import java.util.List;

/**
 * El parqueadero.
 *
 * Pueden agregar atributos, métodos y clases nuevas, pero NO cambien los nombres
 * de las clases ni las firmas de los métodos públicos: los tests los usan tal cual.
 */
public class Parqueadero {

    /** Crea un parqueadero vacío con los cupos indicados para cada tipo. */
    public Parqueadero(int cuposCarro, int cuposMoto, int cuposBicicleta) {
        throw new UnsupportedOperationException("TODO: implementar el constructor de Parqueadero");
    }

    // ---------------- Nivel 1 ----------------

    /** Igual que registrarIngreso(vehiculo, hora, false). Ya está completo. */
    public void registrarIngreso(Vehiculo vehiculo, int hora) {
        registrarIngreso(vehiculo, hora, false);
    }

    /**
     * Registra la entrada de un vehículo en el minuto {@code hora}.
     * Validaciones, en este orden:
     *   1. hora negativa                            -> HoraInvalidaException
     *   2. ya hay un vehículo con esa placa adentro -> PlacaDuplicadaException
     *   3. no quedan cupos para ese tipo            -> ParqueaderoLlenoException
     */
    public void registrarIngreso(Vehiculo vehiculo, int hora, boolean esEstudiante) {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.registrarIngreso");
    }

    /**
     * Registra la salida del vehículo y devuelve el valor a pagar en pesos.
     * Validaciones, en este orden:
     *   1. no hay un vehículo con esa placa adentro -> VehiculoNoEncontradoException
     *   2. hora anterior a la hora de entrada       -> HoraInvalidaException
     */
    public int registrarSalida(String placa, int hora) {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.registrarSalida");
    }

    /** Cupos libres en este momento para el tipo indicado. */
    public int cuposDisponibles(TipoVehiculo tipo) {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.cuposDisponibles");
    }

    /** true si hay un vehículo con esa placa adentro (sin distinguir mayúsculas). */
    public boolean estaParqueado(String placa) {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.estaParqueado");
    }

    // ---------------- Nivel 3 ----------------

    /** Suma de todo lo cobrado en las salidas registradas. */
    public int totalRecaudado() {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.totalRecaudado");
    }

    /** Suma de lo cobrado en las salidas de vehículos del tipo indicado. */
    public int recaudadoPorTipo(TipoVehiculo tipo) {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.recaudadoPorTipo");
    }

    /** Placas de los vehículos que están adentro, en orden alfabético. */
    public List<String> vehiculosParqueados() {
        throw new UnsupportedOperationException("TODO: implementar Parqueadero.vehiculosParqueados");
    }
}
