#include "Truck.h"
#include <iostream>

Truck::Truck(int x, int y, int z) {
	this->x = x;
	this->y = y;
	this->z = z;

}

void Truck::printPos() {
	std::cout << "Truck position: " << x << ", " << y << ", " << z << endl;
}

void Truck::move(int x1, int y1, int z1) {
	x += x1;
	y += y1;
	z += z1;
	for (auto i : Items) {
		i->move(x1, y1, z1);
	}
}

void Truck::getIt(BaseObject* a) {
	if (abs(x - a->getX()) <= 2 && abs(y - a->getY()) <= 2 && abs(z - a->getZ()) <= 2) {
		Items.push_back(a);
		int x1 = x - a->getX();
		int y1 = y - a->getY();
		int z1 = z - a->getZ();
		a->move(x1, y1, z1);
	}
	else {
		std::cout << "Too far away";
	}
}

void Truck::unloadLast() {
    if (Items.empty()) {
        std::cout << "Truck is empty, nothing to unload!" << endl;
    }

    BaseObject* lastObject = Items.back();
    Items.pop_back();
	std::cout << "Last objects unloaded. Truck is now empty." << endl;
}

void Truck::unloadAll() {
    if (Items.empty()) {
        std::cout << "Truck is already empty!" << endl;
    }

    int count = Items.size();
    Items.clear();
    std::cout << "All objects unloaded. Truck is now empty." << endl;
}
