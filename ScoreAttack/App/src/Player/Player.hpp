#pragma once
#include <Siv3D.hpp>

class Player
{
public:
	Player();
	~Player() {};
	void Update(double deltatime, double phi);
	void Draw() const;
	void Step(double deltatime);

	// カメラの場所
	Vec3 eyeOffset{ 0, 3, -5 };
	[[nodiscard]] Vec3 eye() const
	{
		return playerPos + eyeOffset;
	}

private:
	Vec3 playerPos{ 0, 0, 0 }; // 初期位置

	double PlayerMoveSpeed{ 10.0 }; // 移動速度
	Vec3 velocity{ 0, 0, 0 };  // 速度
	bool isGrounded = false; // 地面に接しているかどうか
};
