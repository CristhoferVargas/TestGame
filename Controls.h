#pragma once
#include "raylib.h"
#include <string>
#include "ControlsEnum.h"

class Controls
{
private:
	KeyboardKey upKey = KEY_W;
	KeyboardKey downKey = KEY_S;
	KeyboardKey leftKey = KEY_A;
	KeyboardKey rightKey = KEY_D;
	float upKeyTimer = 0.0f;
	float downKeyTimer = 0.0f;
	float leftKeyTimer = 0.0f;
	float rightKeyTimer = 0.0f;
public:
	Controls();
	~Controls();
	bool getUpKey(float dt);
	bool getDownKey(float dt);
	bool getLeftKey(float dt);
	bool getRightKey(float dt);
	KeyName getReleasedKey();
	bool isKeyReleased();
	bool isKeyPressed(KeyboardKey key);
	bool isKeyDown(KeyboardKey key);
	bool isMoving();
	float getKeyTimer(KeyName keyname);
	void setUpKey(KeyboardKey key, KeyName keyname);
	void updateControls(float dt);
	Vector2 getMovementVector();
};

