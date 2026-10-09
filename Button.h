#pragma once
#include "raylib.h"
#include <string>
using namespace std;
class Button
{
private:
	Vector2 position;
	Vector2 size;
	Color color;
	Color textColor;
	string text;
	bool mouseOnButton;
	bool mousePressed;
	bool holdMousePressed = false;
	uint8_t alpha;
	public:
	Button(Vector2 pos, Vector2 sz, Color btnColor, string txt, Color txtColor = BLACK);
	void Update();
	void Draw();
	bool IsPressed();
	bool IsMouseOnButton();
};

