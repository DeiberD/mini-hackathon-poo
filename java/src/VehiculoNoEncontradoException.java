/** No hay ningún vehículo con esa placa dentro del parqueadero. Ya está completa: no la modifiquen. */
public class VehiculoNoEncontradoException extends ParqueaderoException {
    public VehiculoNoEncontradoException(String mensaje) {
        super(mensaje);
    }
}
