#pragma once
#include"DxLib.h"

class Bar
{
public:
	Bar();

	void Update(float deltaTime);
	void Draw()const;

	VECTOR GetPosition()const;
	VECTOR GetHalfSize()const;

private:
	VECTOR position;	//バーの中心座標
	VECTOR halfSize;	//各方向の半分のサイズ
	float speed;
};