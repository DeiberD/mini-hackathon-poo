// Tests públicos de ejemplo. Los jurados correrán además tests ocultos con casos borde.
// Cómo correrlos (desde la carpeta cpp/): ver el README del repositorio.
#include <memory>
#include <string>
#include <vector>

#include "mini_test.h"
#include "parqueadero.h"

using namespace mini_test;
using std::make_shared;

int main() {
    Pruebas t;

    std::cout << "Nivel 1\n";
    t.prueba("ingreso deja el vehículo parqueado", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 0);
        verdadero(p.estaParqueado("ABC123"));
    });
    t.prueba("ingreso ocupa un cupo de su tipo", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Moto>("XYZ12A"), 0);
        igual(1, p.cuposDisponibles(TipoVehiculo::MOTO));
        igual(2, p.cuposDisponibles(TipoVehiculo::CARRO));
    });
    t.prueba("salida libera el cupo", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 0);
        p.registrarSalida("ABC123", 20);
        falso(p.estaParqueado("ABC123"));
        igual(2, p.cuposDisponibles(TipoVehiculo::CARRO));
    });
    t.prueba("placa duplicada", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 0);
        LANZA(PlacaDuplicadaException, p.registrarIngreso(make_shared<Carro>("ABC123"), 5));
    });
    t.prueba("parqueadero lleno", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Bicicleta>("BICI01"), 0);
        p.registrarIngreso(make_shared<Bicicleta>("BICI02"), 0);
        LANZA(ParqueaderoLlenoException, p.registrarIngreso(make_shared<Bicicleta>("BICI03"), 0));
    });
    t.prueba("salida de vehículo que no está", [] {
        Parqueadero p(2, 2, 2);
        LANZA(VehiculoNoEncontradoException, p.registrarSalida("NOESTA1", 10));
    });

    std::cout << "Nivel 2\n";
    t.prueba("carro cobra por fracción de 30 minutos", [] { igual(4000, Carro("ABC123").calcularTarifa(45)); });
    t.prueba("moto cobra por hora o fracción", [] { igual(2000, Moto("XYZ12A").calcularTarifa(61)); });
    t.prueba("bicicleta tarifa plana", [] { igual(500, Bicicleta("BICI01").calcularTarifa(120)); });
    t.prueba("minutos de gracia", [] { igual(0, Carro("ABC123").calcularTarifa(10)); });
    t.prueba("salida cobra la tarifa", [] {
        Parqueadero p(1, 1, 1);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 100);
        igual(4000, p.registrarSalida("ABC123", 145));
    });

    std::cout << "Nivel 3\n";
    t.prueba("descuento estudiante carro", [] {
        Parqueadero p(1, 1, 1);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 0, true);
        igual(3200, p.registrarSalida("ABC123", 31));
    });
    t.prueba("total recaudado", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Carro>("ABC123"), 0);
        p.registrarIngreso(make_shared<Moto>("XYZ12A"), 0);
        p.registrarSalida("ABC123", 45);  // 4000
        p.registrarSalida("XYZ12A", 61);  // 2000
        igual(6000, p.totalRecaudado());
    });
    t.prueba("vehículos parqueados en orden", [] {
        Parqueadero p(2, 2, 2);
        p.registrarIngreso(make_shared<Moto>("ZZZ99Z"), 0);
        p.registrarIngreso(make_shared<Carro>("AAA111"), 0);
        igual(std::vector<std::string>{"AAA111", "ZZZ99Z"}, p.vehiculosParqueados());
    });

    return t.resumen();
}
