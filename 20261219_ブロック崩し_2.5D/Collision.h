#pragma once

class Ball;
class Bar;
class Block;

class Collision
{
public:
	//ボールとバー、ボールとブロック、壁との衝突を判定して反応させる
	static bool CheckBallAndBar(Ball& ball, const Bar& bar);
	static bool CheckBallAndBlock(Ball& ball, Block& block);
	static void CheckBallAndWalls(Ball& ball);
};