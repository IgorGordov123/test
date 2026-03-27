#include "Crane.h"
#include <cmath>


Crane::Crane(int x, int y, int z, int boomlength)
    : boomlength(boomlength) {
    this->x = x;
    this->y = y;
    this->z = z;
}


void Crane::showcurPosition() {
    std::cout << "Crane position: " << x << ", " << y << ", " << z
        << "; Boom length: " << boomlength << endl;
}

void Crane::travel(int x1, int y1, int z1) {
    std::cout << "Crane can`t move!";
}

void Crane::moveTo(BaseObject* obj, int Xn, int Yn, int Zn) {
    int dx = abs(x - obj->getX());
    int dy = abs(y - obj->getY());
    int dz = abs(z - obj->getZ());
    double distobj = sqrt(dx * dx + dy * dy + dz * dz);

    int dxt = abs(x - Xn);
    int dyt = abs(y - Yn);
    int dzt = abs(z - Zn); 

    double distance = sqrt(dxt * dxt + dyt * dyt + dzt * dzt);


    if (distobj <= boomlength && distance <= boomlength) {
        int moveX = Xn - obj->getX();
        int moveY = Yn - obj->getY();
        int moveZ = Zn - obj->getZ();

        obj->move(moveX, moveY, moveZ);

   
    }
    else {
        std::cout << "Can't move it" << endl;

        if (distobj > boomlength) {
            std::cout << "Too far away" << endl;
        }

        if (distance > boomlength) {
            std::cout << "Too far to move" << endl;
        }

    }
}