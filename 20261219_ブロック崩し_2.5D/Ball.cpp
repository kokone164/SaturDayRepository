#include "Ball.h"
#include"GameDefine.h"

Ball::Ball()
	:position(VGet(0.0f, Config::BALL_START_Y, 0.0f)),
	previousPosition(position),
	velocity(VGet(220.0f, 0.0f, 0.0f)),
	radius(Config::BALL_RADIUS)
{
	//最初は斜め上へ進む
	velocity.y = Config::BALL_SPEED * 0.85f;
}

void Ball::Update(float deltaTime)
{
	previousPosition = position;

	//移動量を行列に変換して、現在座標に適用する
	VECTOR displacement = VScale(velocity, deltaTime);
	MATRIX moveMatrix = MGetTranslate(displacement);
	position = VTransform(position, moveMatrix);
}

void Ball::Draw()const
{
	DrawSphere3D(position, radius, 16, GetColor(255, 230, 80), GetColor(255, 150, 20), TRUE);
}

void Ball::Reset()
{
	position = VGet(0.0f, Config::BALL_START_Y, 0.0f);
	previousPosition = position;
	velocity = VGet(220.0f, Config::BALL_SPEED * 0.85f, 0.0f);
}

VECTOR Ball::GetPosition()const { return position; }
VECTOR Ball::GetPreviousPosition()const { return previousPosition; }
VECTOR Ball::GetVelocity()const { return velocity; }
float Ball::GetRadius()const { return radius; }

void Ball::SetPosition(const VECTOR& value) { position = value; }
void Ball::SetVelocity(const VECTOR& value) { velocity = value; }
void Ball::ReflectX() { velocity.x *= -1.0f; }
void Ball::ReflectY() { velocity.y *= -1.0f; }