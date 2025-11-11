#pragma once
#include <stdio.h>

class IShape {
public:
	virtual void Size() = 0;
	virtual void Draw() = 0;

protected:
	const char* name;
	float radius = 4.0f ;
	int wide = 2;                
	int height = 3; 
};
