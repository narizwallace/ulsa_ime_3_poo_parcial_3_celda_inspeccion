#pragma once

#include <memory>
#include <vector>

#include "Dispositivo.h"
#include "Pieza.h"
#include "ReporteTurno.h"

namespace calidad {

class CeldaInspeccion {
private:
    std::vector<std::unique_ptr<Dispositivo>> dispositivos_;  
    ReporteTurno reporte_;                                    

public:
    void agregarDispositivo(std::unique_ptr<Dispositivo> d);  
    void iniciarTurno();
    bool procesar(const Pieza& pieza);
    const ReporteTurno& reporte() const;
};

}  // namespace calidad
