/*
Raylib example file.
This is an example main file for a simple raylib project.
Use this as a starting point or replace it with your code.

by Jeffery Myers is marked with CC0 1.0. To view a copy of this license, visit https://creativecommons.org/publicdomain/zero/1.0/

*/

#include "raylib.h"

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir
#include "../Game.h"
#include "../Controls.h"

// NOTE: Game.h is located in the project root, include it via relative path from src/

const int screenWidth = 800;
const int screenHeight = 600;

int main ()
{
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI);

	InitWindow(screenWidth, screenHeight, "TestGame");

	// Utility function from resource_dir.h to find the resources folder and set it as the current working directory so we can load from it
	SearchAndSetResourceDir("resources");

	Texture wabbit = LoadTexture("wabbit_alpha.png");

	Controls controls;
	Game game(controls);
	
	// game loop
	while (!WindowShouldClose())		// run the loop until the user presses ESCAPE or presses the Close button on the window
	{
		game.update(GetFrameTime());
		game.draw(screenWidth, screenHeight);
	}

	// destroy the window and cleanup the OpenGL context
	CloseWindow();
	return 0;
}
