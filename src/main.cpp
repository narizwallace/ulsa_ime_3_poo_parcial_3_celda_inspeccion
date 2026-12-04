#include <iostream>

#include "Bascula.h"
#include "CalibradorLaser.h"
#include "CamaraVision.h"
#include "CeldaInspeccion.h"
#include "DatosTurno.h"
#include "ReporteTurno.h"
#include "SensorTemperatura.h"
#include "BasculaMin.h"   // prueba de extensibilidad (ver README, seccion 7)

int main() {
    // 1. Dispositivos como objetos locales (la celda no es duena de ellos)
    calidad::Bascula bascula("B-01", 10.0, 15.0, 0.4);
    calidad::CalibradorLaser laser("L-01", 49.5, 50.5, -0.3);
    calidad::CamaraVision camara("V-01");
    calidad::SensorTemperatura temperatura("T-01", 20.0, 35.0);
    calidad::BasculaMin basculaMin("W-01", 11.0);

    // 2. Celda, agregando por direccion en el orden B, L, V, T
    calidad::CeldaInspeccion celda;
    celda.agregarDispositivo(&bascula);
    celda.agregarDispositivo(&laser);
    celda.agregarDispositivo(&camara);
    celda.agregarDispositivo(&temperatura);
    celda.agregarDispositivo(&basculaMin);

    // 3. Turno
    celda.iniciarTurno();
    for (const calidad::Pieza& pieza : calidad::piezasDelTurno()) {
        celda.procesar(pieza);
    }

    // 4. Reporte
    std::cout << '\n' << celda.reporte();

    // 5. Verificacion contra el reporte esperado (equipo de 5)
    calidad::ReporteTurno esperado(12, 6, {{"B-01", 2}, {"L-01", 2}, {"T-01", 2}, {"V-01", 2}});
    std::cout << (celda.reporte() == esperado ? "Reporte correcto" : "Reporte con diferencias")
              << '\n';
    return 0;
}
