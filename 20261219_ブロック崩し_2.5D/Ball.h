#pragma once
#include"DxLib.h"

class Ball
{
public:
	Ball();

	void Update(float deltaTime);
	void Draw()const;
	void Reset();

	VECTOR GetPosition()const;
	VECTOR GetPreviousPosition()const;
	VECTOR GetVelocity()const;
	float GetRadius()const;

	void SetPosition(const VECTOR& position);
	void SetVelocity(const VECTOR& velocity);
	void ReflectX();
	void ReflectY();

private:
	VECTOR position;			//ボールの中心座標
	VECTOR previousPosition;	//1つ前の更新時の座標
	VECTOR velocity;			//1秒あたりの移動量
	float radius;
};