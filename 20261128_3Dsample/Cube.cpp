#include "Cube.h"

Cube::Cube(VECTOR position, float size, unsigned int color)
{
	this->position = position;
	this->initalPosition = position;
	this->size = size;
	this->color = color;
}

void Cube::Move(float x, float y, float z)
{
	//移動行列を作成
	MATRIX moveMatrix = MGetTranslate(VGet(x, y, z));

	//現在の座標に移動行列を適用
	position = VTransform(position, moveMatrix);
}

void Cube::Draw()const
{
	VECTOR minPosition = {
		position.x - size,
		position.y - size,
		position.z - size
	};

	VECTOR maxPosition = {
		position.x + size,
		position.y + size,
		position.z + size
	};

	DrawCube3D(
		minPosition,
		maxPosition,
		color,GetColor(0,0,0),
		TRUE
	);
}

void Cube::Reset()
{
	position = initalPosition;
}

VECTOR Cube::GetPosition()const
{
	return position;
}