#pragma once
#include "BaseObject.h"

class Box : public BaseObject {
public:
	Box(int x, int y, int z);
	void travel(int x1, int y1, int z1) override;
	void showcurPosition() override;
	int getX() const { return x; }
	int getY() const { return y; }
	int getZ() const { return z; }
};