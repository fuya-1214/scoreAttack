#pragma once
#include <Siv3D.hpp>
#include "Common.hpp"

class Title : public App::Scene
{
public:
	Title(const InitData& init);

	void update() override;
	void draw() const override;

private:
	const Font font{ FontMethod::MSDF, 40 };

};
