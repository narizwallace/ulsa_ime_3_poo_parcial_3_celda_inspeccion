#include "CamaraVision.h"

namespace calidad {

CamaraVision::CamaraVision(const std::string& id) : Dispositivo(id) {}

std::string CamaraVision::descripcion() const { return "Camara de vision"; }

bool CamaraVision::inspeccionar(const Pieza& pieza) const {
    return pieza.defectos() == 0;
}

}  // namespace calidad