# Maze using Direct Recersion

A small C++ console project that generates and displays a maze using a recursive carving approach.

## Project Structure

- `Source/` contains the application source files.
- `Include/` contains shared headers.
- `Documentation/` contains project documentation such as comment and naming standards.
- `.vscode/` contains build and launch settings for Visual Studio Code.

## Requirements

- Windows
- Visual Studio 2026 Community with C++ build tools
- Visual Studio Code
- Microsoft C/C++ extension for VS Code

## Build and Run in VS Code

1. Open the project folder in VS Code.
2. Press `Ctrl+Shift+B` to build `maze_app.exe`.
3. Press `F5` to build and run with the configured debugger profile.

## Manual Build

This project currently builds with the Visual Studio MSVC toolchain.

From a Developer Command Prompt, run:

```bat
cl /std:c++17 /EHsc /I Include Source\Main.cpp Source\Driver.cpp Source\Maze.cpp Source\MazeGenerator.cpp /Fe:maze_app.exe
```

## Current Behavior

The application generates a `10 x 10` maze, prints it to the console, and waits for the user to press Enter before closing.

## License

This project is released under the MIT License. See [LICENSE](LICENSE).
