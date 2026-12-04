#pragma once

#include <memory>

namespace calidad
{

    
    class Criterio
    {
    public:
        virtual ~Criterio() = default;

        virtual bool acepta(double valor) const = 0;
        virtual std::unique_ptr<Criterio> clonar() const = 0; // para copia PROFUNDA
    };

} // namespace calidad