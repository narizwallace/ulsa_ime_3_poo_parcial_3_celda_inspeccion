#include "CatalogoPrototipos.h"

#include <utility>

namespace calidad {

bool CatalogoPrototipos::registrar(const std::string& clave,
                                   std::unique_ptr<Dispositivo> prototipo) {
    if (!prototipo || contiene(clave)) return false;
    prototipos_[clave] = std::move(prototipo);
    return true;
}

bool CatalogoPrototipos::contiene(const std::string& clave) const {
    return prototipos_.count(clave) > 0;
}

std::unique_ptr<Dispositivo> CatalogoPrototipos::crear(const std::string& clave,
                                                       const std::string& nuevoId) const {
    auto it = prototipos_.find(clave);
    if (it == prototipos_.end()) return nullptr;
    return it->second->clonar(nuevoId);  
}

}