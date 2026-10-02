#include <iostream>
#include "Game.h"
#include "raylib.h"
#include "Controls.h"
#include "ControlsEnum.h"
#include "resource_dir.h"

using namespace std;

void Game::draw(int width, int height, int tps) {
	// Draw game elements here
	BeginDrawing();
	ClearBackground(LIGHTGRAY);
	// Example: Draw a rectangle
	DrawCircle(width / 2, height / 2, 50, BLUE);
	string fps = "FPS: " + std::to_string(GetFPS());
	string tpsText = TextFormat("TPS: %d", tps);
	DrawText(fps.c_str(), 10, 10, 20, BLACK);
	DrawText(tpsText.c_str(), 10, 40, 20, BLACK);
	EndDrawing();
}

void Game::update(float dt) {

	// CONTROL HANDLING
	if (controls.isKeyReleased()) {
		KeyName releasedKey = controls.getReleasedKey();
		cout << "Key released: " << static_cast<int>(releasedKey) << " for " << controls.getKeyTimer(releasedKey) << " seconds" << endl;
	}
	if (controls.getUpKey(dt)) {
	}
	if (controls.getDownKey(dt)) {
	}
	if (controls.getLeftKey(dt)) {
	}
	if (controls.getRightKey(dt)) {
	}
	controls.updateControls(dt);

	//DEBUGGING
}

Game::Game(){

	InitWindow(screenWidth, screenHeight, "TestGame");

	SetTargetFPS(targetFPS);

	// Utility function from resource_dir.h to find the resources folder and set it as the current working directory so we can load from it
	SearchAndSetResourceDir("resources");

	Texture wabbit = LoadTexture("wabbit_alpha.png");
}

Game::~Game() {
	// Cleanup game state here
	CloseWindow();
}

void Game::runGameLoop() {
	float accumulator = 0.0f;
	float windowClock = 0.0f;
	int stepCount = 0;
	bool limitless = false;
	while (!WindowShouldClose()) {
		if (controls.isKeyPressed(KEY_ENTER)) {
			if (targetFPS == 60) {
				targetFPS = 144;
				SetTargetFPS(targetFPS);
			}
			else if (targetFPS == 144) {
				targetFPS = 30;
				SetTargetFPS(targetFPS);
			}
			else if (targetFPS == 30) {
				targetFPS = 60;
				SetTargetFPS(targetFPS);
			}
		}
		if (controls.isKeyPressed(KEY_SPACE)) {
			limitless = !limitless;
			if (limitless) {
				SetTargetFPS(0); // Set to 0 for limitless FPS
			}
			else {
				SetTargetFPS(targetFPS); // Restore to the last set target FPS
			}
		}

		windowClock += GetFrameTime();

		float frameTime = GetFrameTime();
		if (frameTime > limit) {
			frameTime = limit; // Limit the maximum delta time
		}
		accumulator += frameTime;

		while (accumulator >= step) {
			update(step);
			accumulator -= step;
			stepCount++;
		}

		if (windowClock >= 1.0f) {
			TPSCount = stepCount;
			windowClock -= 1.0f;
			stepCount = 0;
		}

		draw(screenWidth, screenHeight, TPSCount);
	}
}