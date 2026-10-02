#pragma once
#include "raylib.h"
#include "Controls.h"

class Game
{
private:
	Controls controls = Controls();
	void draw(int width, int height, int tps);
	void update(float dt);
	int screenWidth = 800;
	int screenHeight = 600;
	int targetFPS = 60;
	int TPSCount = 0;
	static constexpr float limit = 0.25f; // Limit the maximum delta time to avoid spiral of death
	static constexpr float step = 1.0f / 60.0f; // Fixed time step for updates
	float GetGameFPS() {
		return 1.0f / GetFrameTime();
	}
public:
	Game();
	~Game();
	void runGameLoop();
};

