#include "Button.h"
#include "raylib.h"
#include <string>
using namespace std;

Button::Button(Vector2 pos, Vector2 sz, Color btnColor, string txt, Color txtColor)
{
	position = pos;
	size = sz;
	color = btnColor;
	text = txt;
	textColor = txtColor;
	mouseOnButton = false;
	mousePressed = false;
}

void Button::Update()
{
	Vector2 mousePos = GetMousePosition();
	mouseOnButton = (mousePos.x >= position.x && mousePos.x <= position.x + size.x &&
		mousePos.y >= position.y && mousePos.y <= position.y + size.y);
	mousePressed = mouseOnButton && IsMouseButtonDown(MOUSE_LEFT_BUTTON) && !holdMousePressed;
	holdMousePressed = mouseOnButton && IsMouseButtonDown(MOUSE_LEFT_BUTTON);
}

bool Button::IsPressed()
{
	return mousePressed;
}

bool Button::IsMouseOnButton()
{
	return mouseOnButton;
}

void Button::Draw()
{
	DrawRectangle(position.x, position.y, size.x, size.y, color);
	DrawText(text.c_str(), position.x + 10, position.y + 10, 20, textColor);
}