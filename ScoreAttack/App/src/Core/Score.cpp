#include "Score.hpp"

Score::Score(const InitData& init)
	:IScene{ init }
{
}

void Score::update()
{
	if (KeySpace.down())
	{
		changeScene(State::Game);
	}
}

void Score::draw() const
{
}
