#pragma once

namespace calidad {

class ReglaPeso {

public:

    virtual bool acepta(
        double peso
    ) const = 0;

    virtual ~ReglaPeso()
        = default;
};

}