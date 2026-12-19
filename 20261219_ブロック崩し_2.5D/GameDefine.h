#pragma once

//ゲーム全体で使用する定数をまとめるヘッダー
namespace Config
{
	constexpr int SCREEN_WIDTH = 1280;
	constexpr int SCREEN_HEIGHT = 720;

	constexpr float FIXED_DELTA_TIME = 1.0f / 60.0f;

	//プレイエリア（x：左右、y：上下、z：奥行き）
	constexpr float WALL_LEFT = -600.0f;
	constexpr float WALL_RIGHT = 600.0f;
	constexpr float WALL_TOP = 330.0f;
	constexpr float WALL_BOTTOM = -340.0f;

	//ブロック配置
	constexpr int BLOCK_COLUMN = 10;
	constexpr int BLOCK_ROW = 5;
	constexpr float BLOCK_WIDTH = 100.0f;
	constexpr float BLOCK_HEIGHT = 28.0f;
	constexpr float BLOCK_DEPTH = 40.0f;
	constexpr float BLOCK_START_X = -495.0f;
	constexpr float BLOCK_START_Y = 190.0f;
	constexpr float BLOCK_SPACE_X = 110.0f;
	constexpr float BLOCK_SPACE_Y = 38.0f;

	//バー
	constexpr float BAR_WIDTH = 180.0f;
	constexpr float BAR_HEIGHT = 20.0f;
	constexpr float BAR_DEPTH = 50.0f;
	constexpr float BAR_Y = -270.0f;
	constexpr float BAR_SPEED = 650.0f;

	//ボール
	constexpr float BALL_RADIUS = 12.0f;
	constexpr float BALL_SPEED = 420.0f;
	constexpr float BALL_START_Y = -210.0f;

	constexpr int INITIAL_LIVES = 3;
}