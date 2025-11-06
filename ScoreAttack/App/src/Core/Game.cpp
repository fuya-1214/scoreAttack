#include "Game.hpp"

Game::Game(const InitData& init)
	:IScene{ init }
	, m_renderTexture{Scene::Size(), TextureFormat::R8G8B8A8_Unorm_SRGB}
	, m_cam{m_renderTexture.size(), Config::CamFOV, Config::CamInitialPosition}
	, m_cameraController{m_cam}
	, m_player{}
	, m_tex{U"example/texture/uv.png" , TextureDesc::MippedSRGB }
{
	initLighting();
}

void Game::initLighting() const
{
	Graphics3D::SetGlobalAmbientColor(ColorF{ 0.1 });
	Graphics3D::SetSunColor(ColorF{ 0.1 });
	Graphics3D::SetSunDirection(Vec3{ 0.3, 0.1, 0.2 }.normalize());
}

void Game::update()
{
	const double deltaTime = Scene::DeltaTime();

	m_player.Update(deltaTime, m_cameraController.phi());
	m_player.Step(deltaTime);

	m_cameraController.setEye(m_player.eye());
	m_cameraController.Update(deltaTime);
	Graphics3D::SetCameraTransform(m_cam); 	// シーンにカメラを設定する

	if (Key0.down())
	{
		changeScene(State::Title);
	}

}

void Game::draw() const
{
	const ColorF bg{ 0.2, 0.5, 0.8 };

	// 3d描画
	{
		const ScopedRenderTarget3D target{ m_renderTexture.clear(bg) };
		Plane{ 64 }.draw(m_tex);
		m_player.Draw();
	}

	// 2d描画
	{
		Graphics3D::Flush();
		m_renderTexture.resolve();
		Shader::LinearToScreen(m_renderTexture);
	}
}
