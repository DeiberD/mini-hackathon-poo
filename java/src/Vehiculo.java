/**
 * Vehículo genérico. No se puede instanciar directamente.
 *
 * Pueden agregar atributos, métodos y clases nuevas, pero NO cambien los nombres
 * de las clases ni las firmas de los métodos públicos: los tests los usan tal cual.
 */
public abstract class Vehiculo {

    /**
     * Guarda la placa normalizada (sin espacios a los lados y en mayúsculas).
     * Lanza PlacaInvalidaException si, después de normalizarla, la placa está vacía
     * o tiene caracteres distintos de letras A-Z y dígitos 0-9.
     */
    public Vehiculo(String placa) {
        throw new UnsupportedOperationException("TODO: implementar el constructor de Vehiculo");
    }

    /** Placa normalizada, por ejemplo "ABC123". */
    public String getPlaca() {
        throw new UnsupportedOperationException("TODO: implementar Vehiculo.getPlaca");
    }

    /** Tipo del vehículo. */
    public abstract TipoVehiculo getTipo();

    /**
     * Valor en pesos de una estadía de {@code minutos} minutos, SIN descuento de estudiante.
     * Lanza HoraInvalidaException si {@code minutos} es negativo.
     */
    public abstract int calcularTarifa(int minutos);
}
