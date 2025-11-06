#pragma once
#include <Siv3D.hpp>

class EnemyBase
{
public:
	EnemyBase() {};

	virtual void Update() = 0;
	virtual void Draw() const = 0;
protected:
	// 現在の座標
	Vec3 e_pos;
};
