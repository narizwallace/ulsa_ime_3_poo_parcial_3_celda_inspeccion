#include "CatalogoPrototipos.h"

namespace calidad {

void CatalogoPrototipos::registrar(
    const std::string& clave,
    Dispositivo* prototipo
) {

    if (prototipo != nullptr) {
        prototipos_[clave] =
            prototipo;
    }
}

Dispositivo*
CatalogoPrototipos::crear(
    const std::string& clave
) const {

    auto it =
        prototipos_.find(clave);

    if (it ==
        prototipos_.end())
    {
        return nullptr;
    }

    return it->second->clonar();
}

}
