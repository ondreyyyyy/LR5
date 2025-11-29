#pragma once
#include "ICaveRule.h"
#include "grid.h"

class CaveGenerator {
private:
    ICaveRule* rule;

public:
    CaveGenerator(ICaveRule* r) : rule(r) {}
    void step(Grid& grid);
};