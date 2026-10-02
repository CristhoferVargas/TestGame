#include "Controls.h"
#include "ControlsEnum.h"
#include "raylib.h"
#include <string>

Controls::Controls() {
	// Initialize controls here if needed
}

Controls::~Controls() {
	// Cleanup controls here if needed
}

bool Controls::getUpKey(float dt) {
	if (IsKeyDown(upKey)) {
		return true;
	} else {
		upKeyTimer = 0.0f;
		return false;
	}
}

bool Controls::getDownKey(float dt) {
	if (IsKeyDown(downKey)) {
		return true;
	} else {
		return false;
	}
}

bool Controls::getLeftKey(float dt) {
	if (IsKeyDown(leftKey)) {
		return true;
	} else {
		leftKeyTimer = 0.0f;
		return false;
	}
}

bool Controls::getRightKey(float dt) {
	if (IsKeyDown(rightKey)) {
		return true;
	} else {
		rightKeyTimer = 0.0f;
		return false;
	}
}

bool Controls::isKeyPressed(KeyboardKey key) {
	return IsKeyPressed(key);
}

bool Controls::isKeyDown(KeyboardKey key) {
	return IsKeyDown(key);
}

void Controls::setUpKey(KeyboardKey key, KeyName keyname) {
	switch (keyname)
	{
	case KeyName::up:
		upKey = key;
		break;

	case KeyName::down:
		downKey = key;
		break;

	case KeyName::left:
		leftKey = key;
		break;

	case KeyName::right:
		rightKey = key;
		break;

	default:
		break;
	}
}

bool Controls::isKeyReleased() {
	return IsKeyReleased(upKey) || IsKeyReleased(downKey) || IsKeyReleased(leftKey) || IsKeyReleased(rightKey);
}

KeyName Controls::getReleasedKey() {
	if (IsKeyReleased(upKey)) {
		return KeyName::up;
	}
	else if (IsKeyReleased(downKey)) {
		return KeyName::down;
	}
	else if (IsKeyReleased(leftKey)) {
		return KeyName::left;
	}
	else if (IsKeyReleased(rightKey)) {
		return KeyName::right;
	}
	else {
		return KeyName::noneKey; // Return a default value if no key is released
	}
}

float Controls::getKeyTimer(KeyName keyname) {
	switch (keyname)
	{
	case KeyName::up:
		return upKeyTimer;
	case KeyName::down:
		return downKeyTimer;
	case KeyName::left:
		return leftKeyTimer;
	case KeyName::right:
		return rightKeyTimer;
	default:
		return 0.0f; // Return 0 for noneKey or any other case
	}
}

void Controls::updateControls(float dt) {
	if (IsKeyDown(upKey)) {
		upKeyTimer += dt;
	}
	if (IsKeyDown(downKey)) {
		downKeyTimer += dt;
	}
	if (IsKeyDown(leftKey)) {
		leftKeyTimer += dt;
	}
	if (IsKeyDown(rightKey)) {
		rightKeyTimer += dt;
	}
}