#include "CamaraVision.h"

namespace calidad {

bool ReglaDefectosVisibles::acepta(int defectos) const {
    return defectos == 0;
}

CamaraVision::CamaraVision(const std::string& id)
    : Dispositivo(id) {
}

bool CamaraVision::inspeccionar(const Pieza& pieza) const {
    return regla_.acepta(pieza.defectos());
}

std::string CamaraVision::descripcion() const {
    return "Camara de vision";
}

CamaraVision* CamaraVision::clonar() const {
    return new CamaraVision(*this);
}

}