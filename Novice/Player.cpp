#include "Player.h"
#include <Novice.h>

void Player::MoveLeft() { this->pos_.x -= this->speed_; }

void Player::MoveRight() { this->pos_.x += this->speed_; }

Player::Player() {}

void Player::Init() { this->pos_ = {200.0f, 200.0f}; }

void Player::Update() {


}

void Player::Draw() {

Novice::DrawBox(
	    static_cast<int>(pos_.x) - 16, static_cast<int>(pos_.y) - 16,
	    32, // 幅
	    32, // 高さ
	    0.0f, WHITE, kFillModeSolid);
}