#pragma once
#include "MathType.h"
class Player {
private:
	Vector2 pos_{0.0f, 0.0f}; // 初期位置を設定
	float speed_ = 5.0f;       // 初期速度を設定

public:
	Player();
	
	void Init();
	void Update();
	void Draw();

	void MoveRight();
	void MoveLeft();

};
