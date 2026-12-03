#pragma once

#include <memory>
#include <vector>

#include "Dispositivo.h"
#include "Pieza.h"
#include "ReporteTurno.h"

namespace calidad {

class CeldaInspeccion {
private:
    std::vector<std::unique_ptr<Dispositivo>> dispositivos_;  // composicion: la celda es DUEÑA de sus clones
    ReporteTurno reporte_;                                    // composicion: vive y muere con la celda

public:
    void agregarDispositivo(std::unique_ptr<Dispositivo> d);  // recibe la propiedad del clon
    void iniciarTurno();
    bool procesar(const Pieza& pieza);
    const ReporteTurno& reporte() const;
};

}  // namespace calidad
