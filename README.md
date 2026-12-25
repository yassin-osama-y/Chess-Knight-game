# Chess Knight Movement

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![License](https://img.shields.io/badge/License-MIT-green?style=flat-square)

An interactive terminal program that moves a knight across an 8 x 8 chessboard. The goal is to reach a target position using valid knight moves.

## Board Symbols

| Symbol | Meaning |
| --- | --- |
| `&` | Knight |
| `!` | Target |
| `_` | Empty square |

## Features

- Interactive 8 x 8 board
- Eight knight movement options
- Move counter
- User-defined starting and target positions

## Requirements

- A C++ compiler with C++11 support or newer

## Build and Run

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o chess-knight
./chess-knight
```

On Windows, run:

```powershell
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o chess-knight.exe
.\chess-knight.exe
```

## How to Play

1. Enter the knight's starting row and column.
2. Enter the target row and column.
3. Choose a move from `1` to `8`.
4. Continue moving until the knight reaches the target.

## Concepts Demonstrated

- 2D arrays
- Coordinate systems
- Conditional logic
- Game loops
- Console input and output

## License

This project is licensed under the MIT License.

