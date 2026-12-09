// style.c: PART 1b. Make the game yours.
//
// Change the values below. They go in the same order as the members of
// struct GameStyle in game.h:
//
//   player      : the character for you, like 'A' or '@'
//   enemy       : the character for the enemies, like 'W' or 'Z'
//   bullet      : the character for your shots, like '|' or '*'
//   enemy_rows  : how many rows of enemies, from 1 to 4
//   enemy_speed : 1 = slow, 2 = medium, 3 = fast
//   lives       : how many enemies can land before you lose, from 1 to 9
//
// Pick three different characters, and don't use a space.
// Ideas: a space ship ('A', 'W', '|'), zombie defense ('@', 'Z', '*'),
// or a snowball fight ('&', 'X', 'o').

#include "game.h"

struct GameStyle MY_GAME = {
    'A',      // player
    'W',      // enemy
    '|',      // bullet
    2,        // enemy_rows
    2,        // enemy_speed
    3         // lives
};
