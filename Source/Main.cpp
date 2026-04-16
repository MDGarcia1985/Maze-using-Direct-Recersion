/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Application entry point that wires maze generation to the console driver.
 */

#include "Headers.h"

#include <iostream>

int main() {
	Driver driver;
	MazeGen::MazeGenerator generator;
	MazeGen::Maze maze = generator.generateMaze(10, 10);

	driver.setMaze(maze);
	driver.start();

	// We pause here because the executable may be launched by double-clicking,
	// which would otherwise close the console before the generated maze is visible.
	std::cout << "\nPress Enter to close...";
	std::cin.get();
	return 0;
}
