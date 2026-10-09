#include <iostream>
#include "Game.h"
#include "raylib.h"
#include "Controls.h"
#include "ControlsEnum.h"
#include "resource_dir.h"
#include "Button.h"
#include "Player.h"

using namespace std;

void Game::draw(int width, int height, int tps) {
	// Draw game elements here
	player.draw();
	BeginDrawing();
	ClearBackground(LIGHTGRAY);
	string fps = "FPS: " + std::to_string(GetFPS());
	string tpsText = TextFormat("TPS: %d", tps);
	DrawText(fps.c_str(), 10, 10, 20, BLACK);
	DrawText(tpsText.c_str(), 10, 40, 20, BLACK);
	EndDrawing();
}

void Game::update(float dt) {

	Vector2 movement = controls.getMovementVector();
	player.update(dt, movement);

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

	//Update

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