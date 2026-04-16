/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Console-facing driver that owns how a generated maze is presented to the user.
 */

#include "Driver.h"

#include <iostream>

void Driver::setMaze(const MazeGen::Maze& maze) {
	maze_ = maze;
	hasMaze_ = true;
}

void Driver::start() const {
	if (!hasMaze_) {
		std::cout << "No maze has been generated yet.\n";
		return;
	}

	// Presentation stays in Driver so future navigation input can be added
	// without pushing user-interface concerns into the maze data structure.
	std::cout << "Generated maze:\n";
	maze_.display();
}
