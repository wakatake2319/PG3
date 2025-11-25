#include "StageScene.h"
#include <Novice.h>
#include <corecrt_math.h>


void StageScene::Initialize() {
	
  // 自機
	playerPosX = 640.0f;
	playerPosY = 360.0f;
	playerRadius = 40.0f;
	playerSpeed = 10.0f;

	// バレット
	bulletPosX = 0.0f;
	bulletPosY = 0.0f;
	bulltSpeed = 10.0f;
	bulltRadius = 20.0f;
	isBulltShot = false;

	// 敵
	enemyPosX = 40.0f;
	enemyPosY = 30.0f;
	enemyRadius = 20.0f;
	enemySpeed = 3.0f;
	isEnemyAlive = true;


}

void StageScene::Update(char* keys, char* preKeys) {

	// スペースキーで次のシーン（クリア）へ
	if (!isEnemyAlive) {

		sceneNo = 2;
	}

    /// ======================
	/// 自機
	/// ======================

	/// 上に進む
	if (keys[DIK_W]) {
		playerPosY -= playerSpeed;

		// 上に進まない
		if (playerPosY < 0.0f) {
			playerPosY = 0.0f;
		}
	}

	// 下に進む
	if (keys[DIK_S]) {
		playerPosY += playerSpeed;

		// 下に進まない
		if (playerPosY > 680.0f) {
			playerPosY = 680.0f;
		}
	}

	// 左に進む
	if (keys[DIK_A]) {
		playerPosX -= playerSpeed;

		// 左に進まない
		if (playerPosX < 0.0f) {
			playerPosX = 1240.0f;
		}
	}

	// 右に進む
	if (keys[DIK_D]) {
		playerPosX += playerSpeed;

		// 右に進まない
		if (playerPosX > 1240.0f) {
			playerPosX = 0.0f;
		}

	}

	/// ====================================
	/// バレット
	/// ====================================
	if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
		if (!isBulltShot) {

			// バレット発射
			isBulltShot = true;

			// バレット移動処理
			bulletPosX = playerPosX;
			bulletPosY = playerPosY;
		}
	}

	// バレット発射処理
	if (isBulltShot) {

		// 上に進む
		bulletPosY -= bulltSpeed;

		// 弾を戻す
		if (bulletPosY <= 0) {
			isBulltShot = false;

			// バレット移動処理
			bulletPosX = playerPosX;
			bulletPosY = playerPosY;
		}
	}

	/// =============================
	/// 敵
	/// =============================

	// 敵移動
	if (isEnemyAlive) {
		enemyPosX += enemySpeed;
		if (enemyPosX >= 1230.0f || enemyPosX <= 40.0f) {
			enemySpeed *= -1.0f;
		}
	}


	// ===========================
	// 当たり判定
	// ===========================
	if (isEnemyAlive && isBulltShot) {
		bulletPosXToEnemyPosX = static_cast<float>(bulletPosX - enemyPosX);
		bulletPosYToEnemyPosY = static_cast<float>(bulletPosY - enemyPosY);
		bulletPosToEnemyPosDistance = sqrtf(bulletPosXToEnemyPosX * bulletPosXToEnemyPosX + bulletPosYToEnemyPosY * bulletPosYToEnemyPosY);

		// バレットに敵が当たったか
		if (bulletPosToEnemyPosDistance <= enemyRadius + bulltRadius) {

			// 敵を倒す
			isEnemyAlive = false;


			// バレットを戻す
			isBulltShot = false;
		}
	}
}

void StageScene::Draw() {

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");

    ///

	// 自機
	Novice::DrawBox(static_cast<int>(playerPosX), static_cast<int>(playerPosY), static_cast<int>(playerRadius), static_cast<int>(playerRadius), 0.0f, 0xFFFFFFFF, kFillModeSolid);

	// バレット
	if (isBulltShot) {
		Novice::DrawTriangle(
		    static_cast<int>(bulletPosX) + 10, static_cast<int>(bulletPosY), static_cast<int>(bulletPosX) + 20, static_cast<int>(bulletPosY) - 10, static_cast<int>(bulletPosX) + 30,
		    static_cast<int>(bulletPosY), 0x000000FF, kFillModeSolid);
	}

	// 敵
	if (isEnemyAlive) {
		Novice::DrawEllipse(static_cast<int>(enemyPosX), static_cast<int>(enemyPosY), static_cast<int>(enemyRadius), static_cast<int>(enemyRadius), 0.0f, 0xFFFFFFFF, kFillModeSolid);
	}
}