
#pragma once

#include "Dispositivo.h"
#include "CriterioInspeccion.h"

#include <memory>
#include <string>

namespace calidad
{

    class SensorTemperatura final : public Dispositivo
    {
    private:

        std::unique_ptr<CriterioInspeccion> criterio_;

    public:

        // Constructor
        explicit SensorTemperatura(const std::string& id);

       
        SensorTemperatura(
            const SensorTemperatura& otro,
            const std::string& nuevoId
        );

       
        bool inspeccionar(const Pieza& pieza) const override;

     
        const std::string& descripcion() const override;

    
        
        std::unique_ptr<Dispositivo> clonar(
            const std::string& nuevoId
        ) const override;
    };

}
