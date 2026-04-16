/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Maze type definition and the operations needed to generate and display it.
 */

#pragma once
#include <vector>
#include <string>

namespace MazeGen {
	// Maze owns the grid and generation steps so callers can treat a maze as a
	// complete object instead of coordinating raw buffers and helper functions.
	class Maze {
	public:
		Maze(int width, int height);
		void generate();
		void display() const;
	private:
		int width;
		int height;
		std::vector<std::string> grid;
		void initializeGrid();
		void carvePassages(int x, int y);
	};
} // namespace MazeGen
