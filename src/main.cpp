#include <iostream>
#include <ncurses.h>
using namespace std;

wstring tetromino[7];

int rotate(int px, int py, int r)
{
  switch (r % 4)
  {
  case 0:
    return py * 8 + px; // 0 degrees
  case 1:
    return 28 - (4 * px) + py; // 90 degrees
  case 2:
    return 31 - (8 * py) - px; // 180 degrees
  case 3:
    return 3 - py + (4 * px); // 270 degrees
  }
  return 0;
}

int main()
{
  // Assets
  tetromino[0].append(L"....[]..");
  tetromino[0].append(L"....[]..");
  tetromino[0].append(L"....[]..");
  tetromino[0].append(L"....[]..");

  tetromino[1].append(L"....[]..");
  tetromino[1].append(L"..[][]..");
  tetromino[1].append(L"..[]....");
  tetromino[1].append(L"........");

  tetromino[2].append(L"..[]....");
  tetromino[2].append(L"..[][]..");
  tetromino[2].append(L"....[]..");
  tetromino[2].append(L"........");

  tetromino[3].append(L"........");
  tetromino[3].append(L"..[][]..");
  tetromino[3].append(L"..[][]..");
  tetromino[3].append(L"........");

  tetromino[4].append(L"....[]..");
  tetromino[4].append(L"..[][]..");
  tetromino[4].append(L"....[]..");
  tetromino[4].append(L"........");

  tetromino[5].append(L"........");
  tetromino[5].append(L"..[][]..");
  tetromino[5].append(L"....[]..");
  tetromino[5].append(L"....[]..");

  tetromino[6].append(L"........");
  tetromino[6].append(L"..[][]..");
  tetromino[6].append(L"..[]....");
  tetromino[6].append(L"..[]....");

  return 0;
}
