#pragma once

class BaseObject {
protected:
	int x;
	int y;
	int z;
public:
	virtual void travel(int x1, int y1, int z1) = 0;
	virtual void showcurPosition() = 0;
	int getX() const { return x; }
	int getY() const { return y; }
	int getZ() const { return z; }
};