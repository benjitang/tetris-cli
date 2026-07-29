#include "tetromino.hpp"

const std::string TETROMINO[7] = {
  // Piece 0 (I)
  ".X.."
  ".X.."
  ".X.."
  ".X..",
  // Piece 1 (J)
  ".X.."
  "XX.."
  "X..."
  "....",
  // Piece 2 (L)
  "X..."
  "XX.."
  ".X.."
  "....",
  // Piece 3 (O)
  "...."
  "XX.."
  "XX.."
  "....",
  // Piece 4 (T)
  ".X.."
  "XX.."
  ".X.."
  "....",
  // Piece 5 (S)
  "...."
  "XX.."
  ".X.."
  ".X..",
  // Piece 6 (Z)
  "...."
  "XX.."
  "X..."
  "X...",
};

int rotate(int px, int py, int r)
{
  switch (r % 4)
  {
  case 0:
    return py * 4 + px; // 0 Degrees
  case 1:
    return 12 + py - (px * 4); // 90 Degrees
  case 2:
    return 15 - (py * 4) - px; // 180 Degrees
  case 3:
    return 3 - py + (px * 4); // 270 Degrees
  }
  return 0;
}
