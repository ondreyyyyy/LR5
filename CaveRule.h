#pragma once
#include "ICaveRule.h"

class CaveRule : public ICaveRule {
private:
    int birthLimit;
    int deathLimit;

public:
    CaveRule(int birth, int death): birthLimit(birth), deathLimit(death) {}

    bool applyRule(const Grid& grid, int x, int y) const override;
};