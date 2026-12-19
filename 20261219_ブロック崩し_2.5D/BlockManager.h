#pragma once
#include<vector>
#include"Block.h"

class Ball;

class BlockManager
{
public:
	BlockManager();

	void CreateBlocks();
	void Update(Ball& ball);
	void Draw()const;
	int GetAliveCount()const;

private:
	std::vector<Block> blocks;
};

