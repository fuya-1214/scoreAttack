#include "CameraController.hpp"

CameraController::CameraController(BasicCamera3D& cam)
	: m_cam{ cam }
	, m_eye(cam.getEyePosition())
{
}

void CameraController::Update(double deltaTime)
{
	const Ray ray = getMouseRay();

	if (MouseL.up())
	{
		m_grabbed = false;
	}

	if (m_grabbed)
	{
		const double before = (m_cursorPos - Scene::Center()).getAngle();
		const double after = (Cursor::Pos() - Scene::Center()).getAngle();
		m_phi -= (after - before);
		m_cursorPos = Cursor::Pos();
	}

	if (MouseL.down())
	{
		m_grabbed = true;
		m_cursorPos = Cursor::Pos();
	}

	// 始点を球面座標系で計算する
	m_eyePosition = Spherical{ 24, m_theta, (270_deg - m_phi) }; // 270_deg
	// カメラを更新する
	m_cam.setView( m_eyePosition, m_eye);

}
