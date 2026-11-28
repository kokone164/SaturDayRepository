#pragma once
#include"DxLib.h"

class Cube
{
private:
	VECTOR position;
	VECTOR initalPosition;

	float size;
	unsigned int color;
public:
	Cube(VECTOR position,float size,unsigned int color);

	void Move(float x, float y, float z);

	void Draw()const;

	void Reset();

	VECTOR GetPosition()const;
};