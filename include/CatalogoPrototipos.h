#pragma once

#include <map>
#include <memory>
#include <string>

#include "Dispositivo.h"

namespace calidad {

class CatalogoPrototipos {
private:
    std::map<std::string, std::unique_ptr<Dispositivo>> prototipos_;  // el catalogo es DUEÑO

public:
    bool registrar(const std::string& clave, std::unique_ptr<Dispositivo> prototipo);

    bool contiene(const std::string& clave) const;

    std::unique_ptr<Dispositivo> crear(const std::string& clave, const std::string& nuevoId) const;
};

}