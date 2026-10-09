#pragma once

#include "raylib.h"

class Player
{
private:
	Vector2 position;
	float speed = 200.0f;
	float radius = 20.0f;
	Color color = BLUE;
public:
	Player(Vector2 startPosition, float startSpeed, float startRadius);
	void update(float dt, Vector2 movement);
	void draw();
};

