#pragma once
#include"DxLib.h"

class Block
{
public:
	Block(const VECTOR& center, const VECTOR& size, unsigned int color);

	void Draw()const;
	bool IsAlive()const;
	void Destroy();

	VECTOR GetPosition()const;
	VECTOR GetHalfSize()const;

private:
	VECTOR position;	//ブロックの中心座標
	VECTOR halfSize;
	unsigned int DrawColor;
	bool isAlive;
};