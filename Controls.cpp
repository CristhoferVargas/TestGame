#include "Controls.h"
#include "raylib.h"
#include "ControlsEnum.h"

Controls::Controls()
{
	KeyboardKey upKey = KEY_W;
	KeyboardKey downKey = KEY_S;
	KeyboardKey leftKey = KEY_A;
	KeyboardKey rightKey = KEY_D;
}

Controls::~Controls()
{
}

bool Controls::getUpKey(float dt)
{
	if (IsKeyDown(upKey))
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Controls::getDownKey(float dt)
{
	if (IsKeyDown(downKey))
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Controls::getLeftKey(float dt)
{
	if (IsKeyDown(leftKey))
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Controls::getRightKey(float dt)
{
	if (IsKeyDown(rightKey))
	{
		return true;
	}
	else
	{
		return false;
	}
}

KeyName Controls::getReleasedKey()
{
	if (IsKeyReleased(upKey))
		return KeyName::up;
	else if (IsKeyReleased(downKey))
		return KeyName::down;
	else if (IsKeyReleased(leftKey))
		return KeyName::left;
	else if (IsKeyReleased(rightKey))
		return KeyName::right;
	else
		return KeyName::noneKey;
}

bool Controls::isKeyReleased()
{
	return IsKeyReleased(upKey) || IsKeyReleased(downKey) || IsKeyReleased(leftKey) || IsKeyReleased(rightKey);
}

bool Controls::isKeyPressed(KeyboardKey key)
{
	return IsKeyPressed(key);
}

bool Controls::isKeyDown(KeyboardKey key)
{
	return IsKeyDown(key);
}

float Controls::getKeyTimer(KeyName keyname)
{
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
		return 0.0f;
	}
}

void Controls::setUpKey(KeyboardKey key, KeyName keyname)
{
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

void Controls::updateControls(float dt)
{
	if (IsKeyDown(upKey))
		upKeyTimer += dt;
	else
		upKeyTimer = 0.0f;

	if (IsKeyDown(downKey))
		downKeyTimer += dt;
	else
		downKeyTimer = 0.0f;

	if (IsKeyDown(leftKey))
		leftKeyTimer += dt;
	else
		leftKeyTimer = 0.0f;

	if (IsKeyDown(rightKey))
		rightKeyTimer += dt;
	else
		rightKeyTimer = 0.0f;
}

Vector2 Controls::getMovementVector()
{
	Vector2 movement = { 0.0f, 0.0f };
	if (IsKeyDown(upKey))
		movement.y -= 1.0f;
	if (IsKeyDown(downKey))
		movement.y += 1.0f;
	if (IsKeyDown(leftKey))
		movement.x -= 1.0f;
	if (IsKeyDown(rightKey))
		movement.x += 1.0f;
	return movement;
}

bool Controls::isMoving()
{
	return IsKeyDown(upKey) || IsKeyDown(downKey) || IsKeyDown(leftKey) || IsKeyDown(rightKey);
}