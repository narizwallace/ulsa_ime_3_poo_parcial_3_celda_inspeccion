#include "CamaraVision.h"

namespace calidad
{

    // Constructor
    CamaraVision::CamaraVision(const std::string& id)
        : Dispositivo(id),
          criterio_(std::make_unique<CriterioDefectos>())
    {
    }


    // Constructor copia ID nuevo
    CamaraVision::CamaraVision(
        const CamaraVision& otra,
        const std::string& nuevoId
    )
        : Dispositivo(otra, nuevoId),
  criterio_(otra.criterio_->clonar())
    {
    }


    // Inspeccion de pieza  
    bool CamaraVision::inspeccionar(const Pieza& pieza) const
{
    return criterio_->evaluar(pieza);
}


    // Descripción
    const std::string& CamaraVision::descripcion() const
    {
        static const std::string texto = "Camara de vision";
        return texto;
    }


    // Clon de la cámara
    std::unique_ptr<Dispositivo> CamaraVision::clonar(
        const std::string& nuevoId
    ) const
    {
        return std::make_unique<CamaraVision>(*this, nuevoId);
    }

}