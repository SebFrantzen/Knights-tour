A program that makes an attempt at the knights tour, using the "greedy method".

The program first makes a 8x8 board for the knight to move on
Then it select a starting point that is within the parameters and hasn't been used before.
It will move one of its 8 possible moveset, and then count the amount of moves it makes along it's journey
Since it is the greedy method, it will take the first move that is possible every time it moves.
I then notes in the array, at the starting point, how many moves it got from there, before it got stuck.
It will repeat this process until it has done so for all squares on the board.
An array will then be printed, showing how far it got on each square.

- By Sebastian Frantzen