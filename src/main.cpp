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

	Game game = Game();
	
	// game loop
	game.runGameLoop();

	// destroy the window and cleanup the OpenGL context
	return 0;
}
