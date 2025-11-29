#pragma once
#include "grid.h"

class ICaveRule {
public:
    virtual bool applyRule(const Grid& grid, int x, int y) const = 0;
    virtual ~ICaveRule() {}
};