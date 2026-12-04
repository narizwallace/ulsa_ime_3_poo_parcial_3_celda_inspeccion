#include "Bascula.h"

namespace calidad {

Bascula::Bascula(
    const std::string& id,
    ReglaPeso* regla
)
: Dispositivo(id),
  desfase_(0.4),
  regla_(regla)
{
}

bool Bascula::inspeccionar(
    const Pieza& pieza
) const {

    double pesoMedido =
        pieza.peso()
        +
        desfase_;

    return regla_->acepta(
        pesoMedido
    );
}

std::string
Bascula::descripcion() const {

    return "Bascula";
}

bool Bascula::calibrar() {

    desfase_ = 0.0;

    return true;
}

Bascula*
Bascula::clonar() const {

    return new Bascula(
        *this
    );
}

}