public class Carro extends Vehiculo {

    public Carro(String placa) {
        super(placa);
    }

    @Override
    public TipoVehiculo getTipo() {
        throw new UnsupportedOperationException("TODO: implementar Carro.getTipo");
    }

    @Override
    public int calcularTarifa(int minutos) {
        throw new UnsupportedOperationException("TODO: implementar Carro.calcularTarifa");
    }
}
