/** Ya hay un vehículo con esa placa dentro del parqueadero. Ya está completa: no la modifiquen. */
public class PlacaDuplicadaException extends ParqueaderoException {
    public PlacaDuplicadaException(String mensaje) {
        super(mensaje);
    }
}
