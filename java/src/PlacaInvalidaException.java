/** La placa está vacía o tiene caracteres que no son letras A-Z o dígitos 0-9. Ya está completa: no la modifiquen. */
public class PlacaInvalidaException extends ParqueaderoException {
    public PlacaInvalidaException(String mensaje) {
        super(mensaje);
    }
}
