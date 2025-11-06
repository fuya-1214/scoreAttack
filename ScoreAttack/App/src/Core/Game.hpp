#pragma once
#include <Siv3D.hpp>
#include "Common.hpp"
#include "../Player/CameraController.hpp"
#include "../Player/Player.hpp"

class Game : public App::Scene
{
public:
	Game(const InitData& init);

	void initLighting() const;
	void update() override;
	void draw() const override;

private:
	MSRenderTexture m_renderTexture;
	DebugCamera3D m_cam;
	CameraController m_cameraController;

	Player m_player;
	Texture m_tex;

};
