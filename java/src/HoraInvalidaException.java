/** Hora negativa, salida antes de la entrada o minutos negativos. Ya está completa: no la modifiquen. */
public class HoraInvalidaException extends ParqueaderoException {
    public HoraInvalidaException(String mensaje) {
        super(mensaje);
    }
}
