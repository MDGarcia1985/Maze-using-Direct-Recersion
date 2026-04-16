/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Public generator interface for producing ready-to-use maze objects.
 */

#pragma once

#include "Maze.h"

namespace MazeGen {
	// MazeGenerator hides the required setup order so callers always receive
	// a maze that has already been generated and is ready to display or use.
	class MazeGenerator {
	public:
		Maze generateMaze(int width, int height) const;
	};
} // namespace MazeGen
