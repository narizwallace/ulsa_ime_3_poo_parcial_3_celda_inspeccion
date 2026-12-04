#pragma once

#include <map>
#include <string>

#include "Dispositivo.h"

namespace calidad {

class CatalogoPrototipos {

private:
    std::map<
        std::string,
        Dispositivo*
    > prototipos_;

public:

    void registrar(
        const std::string& clave,
        Dispositivo* prototipo
    );

    Dispositivo* crear(
        const std::string& clave
    ) const;
};

}