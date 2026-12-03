#include "CamaraVision.h"

#include "CriterioRango.h"

namespace calidad {

CamaraVision::CamaraVision(const std::string& id)
    : Dispositivo(id, std::make_unique<CriterioRango>(0.0, 0.0)) {}

bool CamaraVision::inspeccionar(const Pieza& pieza) const {
    return evaluar(static_cast<double>(pieza.defectos()));  // acepta solo 0 defectos
}

std::string CamaraVision::descripcion() const { return "Camara de vision"; }

std::unique_ptr<Dispositivo> CamaraVision::clonar(const std::string& nuevoId) const {
    auto copia = std::make_unique<CamaraVision>(*this);
    copia->asignarId(nuevoId);
    return copia;
}

}  // namespace calidad