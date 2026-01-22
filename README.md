# SFML Tower Defense Game

This is a simple Tower Defense game developed using the SFML (Simple and Fast Multimedia Library) in C++.

## How to Compile

To compile the project, navigate to the root directory of the project in your terminal and run the `compile.bat` script:

```bash
.\compile.bat
```

This script uses `g++` to compile the source files (`main.cpp`, `src/Enemy/enemy.cpp`, `src/Tower/tower.cpp`, `src/Game/game.cpp`) and links them with the necessary SFML libraries to create an executable.

## How to Run

After successful compilation, an executable file named `game.exe` will be generated in the root directory. You can run the game by executing this file from your terminal:

```bash
.\game.exe
```

## Dependencies

The project relies on the SFML library. The necessary SFML dynamic link libraries (`.dll` files) and static libraries (`.a` files) are included in the `lib/bin` and `lib/lib` directories respectively. The header files are expected to be found in `lib/include`.
