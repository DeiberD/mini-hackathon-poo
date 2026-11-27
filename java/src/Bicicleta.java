public class Bicicleta extends Vehiculo {

    public Bicicleta(String placa) {
        super(placa);
    }

    @Override
    public TipoVehiculo getTipo() {
        throw new UnsupportedOperationException("TODO: implementar Bicicleta.getTipo");
    }

    @Override
    public int calcularTarifa(int minutos) {
        throw new UnsupportedOperationException("TODO: implementar Bicicleta.calcularTarifa");
    }
}
