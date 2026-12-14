# 🧬 Conway's Game of Life

<p align="center">
  <b>A cellular automaton simulation built from scratch using C++ and Raylib.</b>
  <br/>
  Exploring emergent behavior through simple rules, grid-based computation, and real-time visualization.
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C%2B%2B17-blue?style=for-the-badge&logo=cplusplus"/>
  <img src="https://img.shields.io/badge/Graphics-Raylib-green?style=for-the-badge"/>
  <img src="https://img.shields.io/badge/Platform-Windows-lightgrey?style=for-the-badge&logo=windows"/>
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge"/>
</p>

---

## 🎥 Simulation Preview

<p align="center">
  <img src="assets/game-of-life.gif" width="850" alt="Conway's Game of Life showing randomly evolving cellular patterns"/>
  <br/>
  <i>Randomly generated patterns evolving through successive generations.</i>
</p>

---

## 🎮 Overview

Conway's Game of Life is a zero-player cellular automaton where patterns evolve based on a set of simple rules.

This project implements the simulation in C++ using Raylib, featuring an interactive grid, real-time generation updates, random state generation, and predefined cellular patterns.

Even with just four simple rules, complex and unpredictable patterns can emerge.

## ✨ Features

- **Interactive Grid** – Toggle individual cells using the mouse.
- **Real-time Simulation** – Watch generations evolve dynamically.
- **Conway's Rules** – Implements all four rules governing cell survival and reproduction.
- **Toroidal Grid** – Grid boundaries wrap around, allowing cells to interact across opposite edges.
- **Random Generation** – Generate random initial configurations.
- **Pattern Placement** – Spawn the famous Gosper Glider Gun.
- **Simulation Controls** – Start, stop, clear, and adjust simulation speed.
- **Double Buffering** – Uses a temporary grid to calculate generations without modifying the current state prematurely.

## 🕹️ Controls

| Input | Action |
|:---:|---|
| `Left Click` | Toggle a cell |
| `Right Click` | Place Gosper Glider Gun |
| `ENTER` | Start simulation |
| `SPACE` | Stop simulation |
| `F` | Increase simulation speed |
| `S` | Decrease simulation speed |
| `R` | Generate random state |
| `C` | Clear the grid |

> Cell editing and pattern placement are disabled while the simulation is running.

## 🧠 Rules of the Simulation

Every cell can exist in one of two states:

- 🟩 Alive
- ⬛ Dead

The state of each cell is determined by its eight neighboring cells.

<details>
<summary><b>View Conway's Four Rules</b></summary>

1. **Underpopulation:** A live cell with fewer than two live neighbors dies.
2. **Survival:** A live cell with two or three live neighbors survives.
3. **Overpopulation:** A live cell with more than three live neighbors dies.
4. **Reproduction:** A dead cell with exactly three live neighbors becomes alive.

These rules are applied simultaneously to every cell to produce the next generation.

</details>

## 🏗️ Project Architecture

The project is organized into two primary classes, keeping grid management separate from simulation logic.

```text
GameOfLife/
│
├── grid.hpp
├── grid.cpp
│
├── simulation.hpp
├── simulation.cpp
│
├── patterns.hpp
│
├── assets/
│   └── game-of-life.gif
│
└── main.cpp
```

<details>
<summary><b>📦 Grid Class</b></summary>

Responsible for managing and rendering the cellular grid.

- Stores cell states using a 2D vector.
- Handles cell toggling and value assignment.
- Generates random configurations.
- Clears the grid.
- Handles boundary checking.
- Renders cells using Raylib.

</details>

<details>
<summary><b>⚙️ Simulation Class</b></summary>

Responsible for the actual cellular automaton.

- Counts the eight neighboring cells.
- Applies Conway's Game of Life rules.
- Updates generations using a temporary grid.
- Controls simulation execution.
- Handles predefined pattern placement.

</details>

<details>
<summary><b>🖥️ Main Function</b></summary>

Handles the application lifecycle.

- Initializes the Raylib window.
- Processes keyboard and mouse input.
- Updates the simulation.
- Renders each frame.
- Controls the target FPS.

</details>

## ⚡ Implementation Highlights

### 1. Double Buffering

Two grids are maintained:

- `grid` – Current generation.
- `tempGrid` – Next generation.

Every cell is evaluated using the current grid, and its next state is stored in the temporary grid.

Once every cell has been processed, the grids are synchronized:

```cpp
grid = tempGrid;
```

This ensures that every cell is evaluated against the same generation rather than partially updated data.

### 2. Toroidal Boundary Conditions

The grid uses modular arithmetic to wrap neighboring coordinates around its boundaries.

```cpp
int neighborRow = (row + rowOffset[i] + grid.GetRow()) % grid.GetRow();
int neighborCol = (col + colOffset[i] + grid.GetColumn()) % grid.GetColumn();
```

This makes the grid behave like a torus, eliminating conventional edges.

### 3. Neighbor Counting

Each cell checks its eight surrounding positions using row and column offset arrays.

The resulting neighbor count determines whether the cell survives, dies, or reproduces.

## 🚀 Getting Started

### Prerequisites

- C++ compiler supporting C++17.
- [Raylib](https://www.raylib.com/) installed and configured.
- A compatible graphics environment.

### Build & Run

Compile using MinGW:

```bash
g++ main.cpp grid.cpp simulation.cpp -o GameOfLife -std=c++17 -O2 -lraylib -lopengl32 -lgdi32 -lwinmm
```

Run the executable:

```bash
./GameOfLife
```

*Adjust source filenames and compiler flags according to your project setup.*

## 🔮 Future Improvements

- [ ] Single-generation stepping.
- [ ] Additional predefined patterns.
- [ ] Grid zooming and panning.
- [ ] Continuous mouse drawing.
- [ ] Improved rendering and performance optimization.
- [ ] Configurable grid dimensions and cell sizes.

---

<p align="center">
  <b>Built with C++ & Raylib</b>
  <br/>
  <i>Simple rules. Complex behavior.</i>
</p>
