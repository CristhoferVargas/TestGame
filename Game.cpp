#include <iostream>
#include "Game.h"
#include "raylib.h"
#include "Controls.h"
#include "ControlsEnum.h"

using namespace std;

void Game::draw(int width, int height) {
	// Draw game elements here
	BeginDrawing();
	ClearBackground(LIGHTGRAY);
	// Example: Draw a rectangle
	DrawCircle(width / 2, height / 2, 50, BLUE);
	EndDrawing();
}

void Game::update(float dt) {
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

}

Game::Game(Controls _controls) : controls(_controls) {
	controls = _controls;
}

Game::~Game() {
	// Cleanup game state here
}