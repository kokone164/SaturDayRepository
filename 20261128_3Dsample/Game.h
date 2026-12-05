#pragma once
#include<memory>
#include<vector>

#include"Cube.h"
class Game
{
private:
	//複数のCubeを共有ポインタで管理する
	std::vector<std::shared_ptr<Cube>> cubes;
	/// <summary>
	/// 操作対象
	/// </summary>
	int selectedIndex;
	/// <summary>
	/// 描画順
	/// </summary>
	bool reveseDrawOrder;

	bool useZBuffer;
	/// <summary>
	/// キーの状態
	/// </summary>
	bool previousTKey;
	bool previousRKey;
	bool previousBkey;
	/// <summary>
	/// カメラの高さ
	/// </summary>
	float cameraY;
	/// <summary>
	/// 初期化
	/// </summary>
	void Init();
	/// <summary>
	/// 更新
	/// </summary>
	void Update();
	/// <summary>
	/// 描画
	/// </summary>
	void Draw();
	/// <summary>
	/// 更新（入力）
	/// </summary>
	void UpdateInput();
	/// <summary>
	/// 更新（カメラ）
	/// </summary>
	void UpdateCamera();
	/// <summary>
	/// 描画（オブジェクト）
	/// </summary>
	void DrawObjects();
	/// <summary>
	/// 初期に戻す
	/// </summary>
	void RestObjects();
public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	Game();
	/// <summary>
	/// 起動
	/// </summary>
	void Run();
};