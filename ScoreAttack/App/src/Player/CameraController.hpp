#pragma once
#include "../Core/Config.hpp"
#include <Siv3D.hpp>

class CameraController
{
public:
	CameraController(BasicCamera3D& m_cam);
	void Update(double deltatime);
	void setEye(const Vec3& eye) { m_eye = eye; };
	[[nodiscard]] double phi() const { return m_phi; }

private:
	BasicCamera3D& m_cam;  // カメラ

	Ray getMouseRay() const { return m_cam.screenToRay(Cursor::PosF()); }

	bool isGrabbing() const { return m_grabbed; }
	bool m_grabbed = false;

	// 縦方向の視野角（ラジアン）
	double m_verticalFOV = 25_deg;
	// カメラの視点の位置
	Vec3 m_eyePosition{ 0, 0, 0 };
	// カメラの注視点の位置
	Vec3 m_eye;

	double m_phi = -20_deg;
	double m_theta = 50_deg;

	Vec2 m_cursorPos = Scene::Center();
};
