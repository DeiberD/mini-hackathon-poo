public class Moto extends Vehiculo {

    public Moto(String placa) {
        super(placa);
    }

    @Override
    public TipoVehiculo getTipo() {
        throw new UnsupportedOperationException("TODO: implementar Moto.getTipo");
    }

    @Override
    public int calcularTarifa(int minutos) {
        throw new UnsupportedOperationException("TODO: implementar Moto.calcularTarifa");
    }
}
