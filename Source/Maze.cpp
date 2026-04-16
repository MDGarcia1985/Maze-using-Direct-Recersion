/*
 * Author: Michael Garcia, M&E Design
 * Contact: michael@mandedesign.studio | https://mandedesign.studio
 * License: MIT
 * Module: Maze data structure and recursive carving logic for generating paths.
 */

#include "Maze.h"

#include <algorithm>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <random>
#include <vector>

namespace MazeGen {
	// The maze starts as solid walls so generation only has to carve passages
	// and never reason about partially initialized cells.
	Maze::Maze(int width, int height) : width(width), height(height) {
		initializeGrid();
	}

	void Maze::initializeGrid() {
		grid.resize(height, std::string(width, '#'));
	}

	// Movement happens in two-cell jumps so the cell between steps can become
	// the wall opening that connects adjacent corridors.
	void Maze::carvePassages(int x, int y) {
		const int directions[4][2] = {{0, -2}, {2, 0}, {0, 2}, {-2, 0}};
		std::vector<int> order = {0, 1, 2, 3};
		std::shuffle(order.begin(), order.end(), std::default_random_engine(std::rand()));

		for (int i : order) {
			int nx = x + directions[i][0];
			int ny = y + directions[i][1];

			if (nx > 0 && nx < width - 1 && ny > 0 && ny < height - 1 && grid[ny][nx] == '#') {
				grid[y + directions[i][1] / 2][x + directions[i][0] / 2] = ' ';
				grid[ny][nx] = ' ';
				carvePassages(nx, ny);
			}
		}
	}

	// The guard for very small dimensions prevents invalid indexing because
	// the recursive algorithm assumes there is an interior cell at (1, 1).
	void Maze::generate() {
		std::srand(static_cast<unsigned int>(std::time(nullptr)));

		if (width < 3 || height < 3) {
			return;
		}

		grid[1][1] = ' ';
		carvePassages(1, 1);
	}

	// Display is intentionally simple because formatting belongs to the driver
	// layer, while Maze is only responsible for exposing its current layout.
	void Maze::display() const {
		for (const auto& row : grid) {
			std::cout << row << '\n';
		}
	}
} // namespace MazeGen
