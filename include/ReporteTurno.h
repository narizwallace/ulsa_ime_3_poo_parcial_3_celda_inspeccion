#pragma once

#include <map>
#include <ostream>
#include <string>

namespace calidad {

class ReporteTurno {
private:
    int inspeccionadas_ = 0;
    int aceptadas_ = 0;
    std::map<std::string, int> rechazos_;  // id de dispositivo -> rechazos

public:
    ReporteTurno() = default;
    ReporteTurno(int inspeccionadas, int aceptadas,
                 const std::map<std::string, int>& rechazos);

    void registrarPieza(bool aceptada);
    void registrarRechazo(const std::string& idDispositivo);

    int inspeccionadas() const { return inspeccionadas_; }
    int aceptadas() const { return aceptadas_; }
    int rechazadas() const { return inspeccionadas_ - aceptadas_; }

    bool operator==(const ReporteTurno& otro) const;

    friend std::ostream& operator<<(std::ostream& os, const ReporteTurno& r);
};

}  // namespace calidad
