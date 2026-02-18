#pragma once
#include <stdio.h>

class IShape {
public:
	virtual void Size() = 0; // –ÊÏ‚ğŒvZ
	virtual void Draw() = 0; // –ÊÏ‚ğ•\¦
protected:
	const char* name;
	float radius = 4; // ”¼Œa
	int wide = 2;     // ‰¡•
	int height = 3;   // c•
};
