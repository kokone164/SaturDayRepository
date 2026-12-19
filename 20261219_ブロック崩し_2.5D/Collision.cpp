#include "Collision.h"
#include"Ball.h"
#include"Bar.h"
#include"Block.h"
#include"GameDefine.h"
#include<algorithm>
#include<cmath>

namespace
{
	//球とAABB（軸に平行な箱）の最近接点を求めて衝突判定する
	bool CheckSphereAABB(const VECTOR& sphereCenter, float radius,
		const VECTOR& boxCenter, const VECTOR& halfSize)
	{
		VECTOR minPos = VSub(boxCenter, halfSize);
		VECTOR maxPos = VAdd(boxCenter, halfSize);

		VECTOR closest = VGet(
			(std::max)(minPos.x, (std::min)(sphereCenter.x, maxPos.x)),
			(std::max)(minPos.y, (std::min)(sphereCenter.y, maxPos.y)),
			(std::max)(minPos.z, (std::min)(sphereCenter.z, maxPos.z)));

		VECTOR diff = VSub(sphereCenter, closest);
		return VDot(diff, diff) <= radius * radius;
	}
}

bool Collision::CheckBallAndBar(Ball& ball, const Bar& bar)
{
	VECTOR p = ball.GetPosition();
	VECTOR v = ball.GetVelocity();
	VECTOR barPos = bar.GetPosition();
	VECTOR half = bar.GetHalfSize();
	float r = ball.GetRadius();

	//バーの上面に、下降中のボールが当たった場合だけ反応させる
	float barTop = barPos.y + half.y;
	bool overlapX = p.x + r >= barPos.x - half.x && p.x - r <= barPos.x + half.x;
	bool overlapZ = p.z + r >= barPos.z - half.z && p.z - r <= barPos.z + half.z;

	if (v.y >= 0.0f || !overlapX || !overlapZ || p.y - r > barTop)return false;

	//ボールをバーの上へ戻し、めり込みを防止する
	p.y = barTop + r;
	ball.SetPosition(p);

	//バーの中心からどれだけずれた位置に当たったかで反射角を変える
	float offset = (p.x - barPos.x) / half.x;
	offset = (std::max)(-1.0f, (std::min)(offset, 1.0f));

	VECTOR newVelocity = VGet(offset * Config::BALL_SPEED * 0.85f,
		Config::BALL_SPEED * 0.75f,
		0.0f);
	float length = VSize(newVelocity);
	if (length > 0.0f)
		newVelocity = VScale(newVelocity, Config::BALL_SPEED / length);

	ball.SetVelocity(newVelocity);
	return true;
}

bool Collision::CheckBallAndBlock(Ball& ball, Block& block)
{
	if (!block.IsAlive())return false;

	VECTOR p = ball.GetPosition();
	VECTOR v = ball.GetVelocity();
	VECTOR c = block.GetPosition();
	VECTOR h = block.GetHalfSize();
	float r = ball.GetRadius();

	if (!CheckSphereAABB(p, r, c, h))return false;

	//どの面から当たったかを、ブロックを半径分広げた箱の面までの距離で判断する
	VECTOR minPos = VSub(c, h);
	VECTOR maxPos = VAdd(c, h);

	float left = std::fabs(p.x - (minPos.x - r));
	float right = std::fabs((maxPos.x + r) - p.x);
	float bottom = std::fabs(p.y - (minPos.y - r));
	float top = std::fabs((maxPos.y + r) - p.y);
}