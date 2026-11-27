/** No quedan cupos para el tipo de vehículo que intenta entrar. Ya está completa: no la modifiquen. */
public class ParqueaderoLlenoException extends ParqueaderoException {
    public ParqueaderoLlenoException(String mensaje) {
        super(mensaje);
    }
}
