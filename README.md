# Treasure Chest - Pixel Art Gallery Card

A small C++ GUI project built with [raylib](https://www.raylib.com/) for the PF LAB GUI assignment. It draws a **24x24 pixel art** scene, a blue and gold treasure chest in a stone room, and shows it on a gallery-style card with a color legend and pixel statistics.

![Output](./output.png)

## What it does

- Stores the artwork as a `24 x 24` integer grid, where each number (0-8) is a color code.
- Maps each code to an RGB color and draws the grid as filled squares.
- Counts how many pixels use each color and shows the counts in a **color legend**.
- Shows summary stats: total grid cells, artwork pixels and colors used.
- Displays the title, theme and student details in a header and footer card.

## Concepts used

- 2D arrays (`const int ARTWORK[24][24]`)
- Functions (`MapColorCode`, `CountPixels`)
- Loops and `switch` statements
- Strings and arrays of strings
- Basic raylib drawing (`DrawRectangle`, `DrawText`, `BeginDrawing` / `EndDrawing`)

## Color codes

| Code | Color |
|------|-------|
| 0 | Gray |
| 1 | Charcoal |
| 2 | Orange |
| 3 | Gold |
| 4 | Light Blue |
| 5 | Dark Blue |
| 6 | Brown |
| 7 | Red |
| 8 | Dark Gray |

## Build and run

Install raylib first, then compile.

**Linux / macOS**
```bash
g++ main.cpp -o pixelart -lraylib
./pixelart
```

**Windows (MinGW)**
```bash
g++ main.cpp -o pixelart.exe -lraylib -lopengl32 -lgdi32 -lwinmm
pixelart.exe
```

## Author

Ch Muhammad Nabeel Sadiq - Roll No: 260201074 - Section: CS 07 A

## Instructor
Mam Shakira Musabaig
