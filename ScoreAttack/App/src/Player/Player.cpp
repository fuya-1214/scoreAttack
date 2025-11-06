#include "player.hpp"
#include "PlayerInput.hpp"

Player::Player()
{
}

void Player::Update(double deltatime, double phi)
{
	Vec3 forward{ Cos(phi), 0.0, Sin(phi) };
	Vec3 right{ -Sin(phi), 0.0, Cos(phi) };

	Vec3 move{};
	if (PlayerInput::KeyForward()) move += forward;
	if (PlayerInput::KeyBackward()) move -= forward;
	if (PlayerInput::KeyRight()) move -= right;
	if (PlayerInput::KeyLeft()) move += right;

	if (move.lengthSq() > 0.0)
	{
		Vec3 dir = move.normalize() * PlayerMoveSpeed;
		velocity.x = dir.x;
		velocity.z = dir.z;
	}
	else
	{
		velocity.x = 0;
		velocity.z = 0;
	}
}

void Player::Draw() const
{
	Box{ playerPos, 2 }.draw(ColorF{ 0.8, 0.6, 0.4 }.removeSRGBCurve());
}

void Player::Step(double deltatime)
{
	playerPos += velocity * deltatime;
}
