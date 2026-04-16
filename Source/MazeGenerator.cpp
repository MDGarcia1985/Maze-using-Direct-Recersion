/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Generator wrapper that returns fully initialized maze instances.
 */

#include "MazeGenerator.h"

namespace MazeGen {
	// This wrapper keeps the required construction and generation sequence in
	// one place so callers cannot forget to initialize the maze before use.
	Maze MazeGenerator::generateMaze(int width, int height) const {
		Maze maze(width, height);
		maze.generate();
		return maze;
	}
} // namespace MazeGen
