#pragma once
#include "raylib.h"
#include "Controls.h"

class Game
{
private:
	Controls controls;
public:
	Game(Controls controls);
	~Game();
	void draw(int width, int height);
	void update(float dt);
};

