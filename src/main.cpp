#include <iostream>
#include <vector>
#include <memory>

#include "Bascula.h"
#include "CalibradorLaser.h"
#include "CamaraVision.h"
#include "SensorTemperatura.h"
#include "CeldaInspeccion.h"
#include "DatosTurno.h"
#include "ReporteTurno.h"
#include "InspectorDureza.h"

int main() 
{
    using namespace calidad;

    CeldaInspeccion celda;

    celda.registrarPrototipo("Bascula", std::make_unique<Bascula>("PROTOTIPO-B"));

    celda.registrarPrototipo("CalibradorLaser", std::make_unique<CalibradorLaser>("PROTOTIPO-L"));

    celda.registrarPrototipo("SensorTemperatura", std::make_unique<SensorTemperatura>("PROTOTIPO-T"));

    celda.registrarPrototipo("CamaraVision", std::make_unique<CamaraVision>("PROTOTIPO-V"));

    celda.registrarPrototipo("InspectorDureza", std::make_unique<InspectorDureza>("PROTOTIPO-Z"));

    // crear dispositivos a partir de los prototipos
    std::vector<std::unique_ptr<Dispositivo>> dispositivos;

    dispositivos.push_back(celda.crearDispositivo("Bascula", "B-01"));
    dispositivos.push_back(celda.crearDispositivo("CalibradorLaser", "L-01"));
    dispositivos.push_back(celda.crearDispositivo("SensorTemperatura", "T-01"));
    dispositivos.push_back(celda.crearDispositivo("CamaraVision", "V-01"));
    dispositivos.push_back(celda.crearDispositivo("InspectorDureza", "Z-01"));

    // agregar dispositivos creados a la celda
    for (const auto& dispositivo : dispositivos) 
    {
        if (dispositivo != nullptr) 
        {
            celda.agregarDispositivo(dispositivo.get());
        }
    }

    celda.iniciarTurno();

    std::vector<Pieza> piezas = piezasDelTurno();

    for (const Pieza& pieza : piezas) 
    {
        celda.procesar(pieza);
    }

    // crear el reporte esperado
    ReporteTurno esperado(1, 11, {
        {"B-01", 2},
        {"L-01", 2},
        {"T-01", 2},
        {"V-01", 2},
        {"Z-01", 8}
    });

    // mostrar reporte final
    std::cout << "\n=== REPORTE FINAL ===\n";
    std::cout << celda.reporte();

    // Comparar reportes
    if (celda.reporte() == esperado) 
    {
        std::cout << "Reporte correcto\n";
    } else 
    {
        std::cout << "Reporte incorrecto\n";
    }

    return 0;
}