#pragma once

#include "Dispositivo.h"
#include "CriterioInspeccion.h"

#include <memory>
#include <string>

namespace calidad
{

    class InspectorDureza final : public Dispositivo
    {
    private:

        std::unique_ptr<CriterioInspeccion> criterio_;

    public:

        // Constructor
        explicit InspectorDureza(const std::string& id);

        // Constructor de copia con ID nuevo
        InspectorDureza(
            const InspectorDureza& otro,
            const std::string& nuevoId
        );

        // Inspección
        bool inspeccionar(const Pieza& pieza) const override;

        // Descripción
        const std::string& descripcion() const override;

        // Clonación
        std::unique_ptr<Dispositivo> clonar(
            const std::string& nuevoId
        ) const override;
    };

}