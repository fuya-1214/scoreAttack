#include "Title.hpp"

Title::Title(const InitData& init)
	:IScene{ init }
{
}

void Title::update()
{
	if (KeySpace.down())
	{
		changeScene(State::Game);
	}
}

void Title::draw() const
{
	font(U"Spaceを押してゲームスタート").drawAt(1280 / 2, 720 / 2);
}
