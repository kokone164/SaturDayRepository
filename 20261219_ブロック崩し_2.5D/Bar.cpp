#include "Bar.h"
#include"GameDefine.h"

Bar::Bar()
	:position(VGet(0.0f, Config::BAR_Y, 0.0f)),
	halfSize(VGet(Config::BAR_WIDTH * 0.5f,
		Config::BAR_HEIGHT * 0.5f,
		Config::BAR_DEPTH * 0.5f)),
	speed(Config::BAR_SPEED)
{ }

void Bar::Update(float deltaTime)
{
	float moveX = 0.0f;

	if (CheckHitKey(KEY_INPUT_LEFT) || CheckHitKey(KEY_INPUT_A))
		moveX -= speed * deltaTime;

	if (CheckHitKey(KEY_INPUT_RIGHT) || CheckHitKey(KEY_INPUT_D))
		moveX += speed * deltaTime;

	//バーの移動も平行移動行列で行う
	MATRIX moveMatrix = MGetTranslate(VGet(moveX, 0.0f, 0.0f));
	position = VTransform(position, moveMatrix);

	//バーがプレイエリアの外へ出ないようにする
	float limit = Config::WALL_RIGHT - halfSize.x;
	if (position.x > limit)position.x = limit;

	limit = Config::WALL_LEFT + halfSize.x;
	if (position.x < limit)position.x = limit;
}

void Bar::Draw()const
{
	VECTOR minPos = VSub(position, halfSize);
	VECTOR maxPos = VAdd(position, halfSize);
	DrawCube3D(minPos, maxPos, GetColor(70, 180, 255), GetColor(30, 90, 170), TRUE);
}

VECTOR Bar::GetPosition()const { return position; }
VECTOR Bar::GetHalfSize()const { return halfSize; }