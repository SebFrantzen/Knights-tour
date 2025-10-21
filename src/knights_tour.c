#include <knights_tour.h>
#include <stdio.h>
#include <string.h>

/**
 * Knight move offsets
 *
 * Moves that a knight can make relative to the current position.
 * For example,
 * x += MOVES_X[0]; y += MOVES_Y[0]
 * corresponds to one of the eight moves that a knight can make, where `x` and
 * `y` represent the current position.
 */
const int MOVES_X[MOVE_COUNT] = {2, 1, -1, -2, -2, -1, 1, 2};
const int MOVES_Y[MOVE_COUNT] = {1, 2, 2, 1, -1, -2, -2, -1};

bool is_move_possible(size_t move_id, size_t x, size_t y,
                      board_t visited) // Is the move possible?
{
  int new_x = (int)x + MOVES_X[move_id];
  int new_y = (int)y + MOVES_Y[move_id]; // The new x and y positions

  if (new_x < SIZE && new_y < SIZE && new_x > 0 && new_y > 0 &&
      visited[new_x][new_y] ==
          0) // checks if the move is within the board or has been done before.

    return true;

  else
    return false;
}

unsigned int tour_greedy(
    size_t start_x,
    size_t start_y) // initializes a greedy tour from a given starting square
{
  board_t visited = {false};
  size_t x = start_x, y = start_y;
  unsigned int moves = 1; // For tracking visited squares

  visited[x][y] = moves;

  while (1) // runs the loop infinitely until a break
  {
    bool moved = false;

    for (size_t move_id = 0; move_id < MOVE_COUNT; ++move_id) {
      if (is_move_possible(move_id, x, y, visited)) {
        x = (size_t)((int)x + MOVES_X[move_id]); // Moves the knight to position
                                                 // along x axis
        y = (size_t)((int)y + MOVES_Y[move_id]); // Moves the knight to position
                                                 // along y axis
        moves++;                                 // Adds a move to the counter
        visited[x][y] = moves; // Marks the new square as visited
        moved =
            true; // There has been a valid move, and so the knight has moved.

        break;
      }
    }

    if (!moved)
      break; // For when there are no more moves possible
  }

  return moves;
}

void greedy_tour_from_each_square(void) {
  for (int y = 0; y < SIZE; y++) {
    for (int x = 0; x < SIZE; x++) // makes a row for each column
    {
      unsigned int visited_count = tour_greedy(x, y);
      printf("%3u ", visited_count); // prints the number of visited squares
    }
    printf("\n"); // new line after each row
  }
}
