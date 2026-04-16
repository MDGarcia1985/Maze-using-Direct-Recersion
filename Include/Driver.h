/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Driver interface for presenting a maze through the console workflow.
 */

#pragma once

#include "Maze.h"

// Driver separates console behavior from maze generation so the maze model
// can evolve independently from how the program interacts with the user.
class Driver {
public:
	void setMaze(const MazeGen::Maze& maze);
	void start() const;

private:
	MazeGen::Maze maze_{1, 1};
	bool hasMaze_ = false;
};
