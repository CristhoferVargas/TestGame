#include "Player.h"
#include "raylib.h"
#include "raymath.h"

Player::Player(Vector2 startPosition, float startSpeed, float startRadius)
{
	position = startPosition;
	speed = startSpeed;
	radius = startRadius;
}

void Player::update(float dt, Vector2 movement)
{
	Vector2 normalizedMovement = Vector2Normalize(movement);
	position.x += normalizedMovement.x * speed * dt;
	position.y += normalizedMovement.y * speed * dt;
}

void Player::draw()
{
	DrawCircleV(position, radius, color);
}