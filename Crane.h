#pragma once
#include "BaseObject.h"
#include <iostream>

class Crane : public BaseObject {
private:
    int boomlength;

public:
    Crane(int x, int y, int z, int boomlength);

    void travel(int x1, int y1, int z1) override;
    void showcurPosition() override;
    void moveTo(BaseObject* obj, int Xn, int Yn, int Zn);

};