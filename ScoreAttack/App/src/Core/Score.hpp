#pragma once
#include <Siv3D.hpp>
#include "Common.hpp"

class Score : public App::Scene
{
public:
	Score(const InitData& const);

	void update() override;
	void draw() const override;

private:

};

