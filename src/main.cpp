#include "tetromino.hpp"
#include <ncurses.h>
using namespace std;

int main()
{
  initscr();
  noecho();
  curs_set(0);

  mvaddstr(5, 5, "=====");
  refresh();

  getch();
  endwin();
  return 0;
}
