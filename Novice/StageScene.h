#pragma once
#include "IScene.h"

class StageScene : public IScene {
	
public:
	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
	
private:

	// 自機
	float playerPosX;
	float playerPosY;
	float playerRadius;
	float playerSpeed;
	// バレット
	float bulletPosX;
	float bulletPosY;
	float bulltSpeed;
	float bulltRadius;
	bool isBulltShot;
	// 敵
	float enemyPosX;
	float enemyPosY;
	float enemyRadius;
	float enemySpeed;
	bool isEnemyAlive;
	// バレットと敵の距離
	float bulletPosXToEnemyPosX;
	float bulletPosYToEnemyPosY;
	float bulletPosToEnemyPosDistance;


};