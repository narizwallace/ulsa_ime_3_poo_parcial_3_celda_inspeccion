#include "InspectorDureza.h"

namespace calidad
{

    // Constructor
    InspectorDureza::InspectorDureza(const std::string& id)
        : Dispositivo(id),
          criterio_(std::make_unique<CriterioDureza>())
    {
    }


    // Constructor de copia con ID nuevo
    InspectorDureza::InspectorDureza(
        const InspectorDureza& otro,
        const std::string& nuevoId
    )
        : Dispositivo(otro, nuevoId),
          criterio_(otro.criterio_->clonar())
    {
    }


    // Inspeccionar una pieza
  bool InspectorDureza::inspeccionar(const Pieza& pieza) const
{
    return criterio_->evaluar(pieza);
}

    // Descripción
    const std::string& InspectorDureza::descripcion() const
    {
        static const std::string texto = "Inspector de dureza";
        return texto;
    }


    // Clonar inspector
    std::unique_ptr<Dispositivo> InspectorDureza::clonar(
        const std::string& nuevoId
    ) const
    {
        return std::make_unique<InspectorDureza>(*this, nuevoId);
    }

}