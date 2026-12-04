// main.cpp: punto de entrada del programa. Lo completa el equipo.
// Revisen la sección "main.cpp" de la Fase 3 en PROYECTO.md.
#include <iostream>
#include <memory>

#include "Bascula.h"
#include "CalibradorLaser.h"
#include "CamaraVision.h"
#include "CeldaInspeccion.h"
#include "DatosTurno.h"
#include "ReporteTurno.h"
#include "SensorTemperatura.h"
#include "Durometro.h"
#include "perfilometro.h"


int main() {
    calidad::CeldaInspeccion celda;
    celda.agregarDispositivo(std::make_unique<calidad::Bascula>("B-01"));
    celda.agregarDispositivo(std::make_unique<calidad::CalibradorLaser>("L-01"));
    celda.agregarDispositivo(std::make_unique<calidad::CamaraVision>("V-01"));
    celda.agregarDispositivo(std::make_unique<calidad::SensorTemperatura>("T-01"));
    celda.agregarDispositivo(std::make_unique<calidad::Durometro>("D-01"));
    celda.agregarDispositivo(std::make_unique<calidad::perfilometro>("P-01"));

    celda.iniciarTurno();

    for (const calidad::Pieza& pieza : calidad::piezasDelTurno()) {
        celda.procesar(pieza);
    }

    std::cout << '\n' << celda.reporte();

    calidad::ReporteTurno esperado(12, 4,
        {{"B-01", 2}, {"D-01", 2}, {"L-01", 2}, {"T-01", 2}, {"V-01", 2}});
    std::cout << (celda.reporte() == esperado ? "Reporte correcto"
                                              : "Reporte con diferencias") << '\n';
    return 0;
}
