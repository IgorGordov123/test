#include <iostream>
#include "Box.h"
#include "Truck.h"
#include "Crane.h"
#include "CraneCar.h"



int main() {
	Box box1(0, 0, 0);
	Box box2(1000, 1000, 1000);
	Truck truck1(5, 5, 5);
	Crane crane1(10, 10, 10, 20);
	CraneCar CC(10, 10, 10, 20);


	truck1.showcurPosition();
	box1.showcurPosition();
	truck1.getIt(&box1);
	box1.move(2, 3, 5);
	box1.showcurPosition();
	truck1.move(1, 1, 1);
	truck1.showcurPosition();
	truck1.getIt(&box1);
	truck1.move(10, 10, 10);
	truck1.showcurPosition();
	box1.showcurPosition();
	truck1.unloadAll();
	truck1.getIt(&box2);
	truck1.move(-10, -10, -10);
	truck1.showcurPosition();
	box2.showcurPosition();
	truck1.unloadLast();
	crane1.moveTo(&box2, 7, 7, 7);
	box2.showcurPosition();
	CC.moveTo(&truck1, 7, 7, 7);
	truck1.showcurPosition();
	CC.move(-3, -3, -3);
	CC.getIt(&box2);
	CC.getIt(&truck1);
	CC.move(100, 20, 100);
	CC.unloadLast();
	CC.move(20, 10, 30);
	CC.unloadAll();
	CC.showcurPosition();
	box2.showcurPosition();
	truck1.showcurPosition();
}