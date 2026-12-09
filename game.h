// game.h: the structs, settings and functions for the shooter.
//
// PART 1a (you write this): define struct Bullet and struct Enemy below.
// Until both exist, nothing compiles.

#ifndef GAME_H
#define GAME_H

#include <stdio.h>
#include <stdlib.h>

#define WIDTH            30   // columns on the screen (x goes 0 .. WIDTH - 1)
#define HEIGHT           12   // rows on the screen    (y goes 0 .. HEIGHT - 1)
#define PLAYER_ROW       (HEIGHT - 1)   // the player is always on the bottom row
#define MAX_BULLETS      20   // most bullets in the air at once
#define ENEMIES_PER_ROW   6   // enemies in each row

// TODO (Part 1a): define struct Bullet: one bullet flying up the screen.
// x and y are the bullet's CURRENT position: they change every turn as it
// flies. It must have exactly these members, in this order:
//
//   x : an int   (the column it's in now)
//   y : an int   (the row it's in now; 0 is the top of the screen)


// TODO (Part 1a): define struct Enemy: one enemy.
// x and y are the enemy's CURRENT position: they change as it marches.
// It must have exactly these members, in this order:
//
//   x     : an int   (the column it's in now)
//   y     : an int   (the row it's in now)
//   alive : an int   (1 if enemy is alive, 0 once it's been hit)
struct enemy {
    int column;
    int row;
    int alive;
}


// Your game's look and rules (provided). You fill in MY_GAME in style.c.
struct GameStyle {
    char player;       // the character for the player, like 'A'
    char enemy;        // the character for an enemy, like 'W'
    char bullet;       // the character for a bullet, like '|'
    int enemy_rows;    // how many rows of enemies (1 to 4)
    int enemy_speed;   // 1 = slow, 2 = medium, 3 = fast
    int lives;         // how many enemies can land before you lose (1 to 9)
};

extern struct GameStyle MY_GAME;

// =====================================================================
// logic.c: the functions you write
// =====================================================================

// The bullets are kept in an array of pointers:
//     struct Bullet *bullets[MAX_BULLETS];
// Each slot either points to a bullet made with malloc, or is NULL
// (empty).

// ---- PART 2 ----

// Make an array of n enemies with malloc. For each one, call the provided
// place_enemy(&enemies[i], i) to set its position, and set alive to 1.
// Return the array, or NULL if malloc fails.
struct Enemy *make_enemies(int n);

// ---- PART 3 ----

// Fire a bullet: find the first empty (NULL) slot in bullets, make a new
// struct Bullet there with malloc, and set its x and y. Return 0, or -1
// if every slot is full (or malloc fails).
int fire_bullet(struct Bullet *bullets[], int x, int y);

// Move every bullet up one row (y goes down by 1). If a bullet goes off
// the top of the screen (y below 0), free it and set its slot to NULL.
void move_bullets(struct Bullet *bullets[]);

// ---- PART 4 ----

// For each bullet, check the n enemies. If the bullet is at the same x
// and y as an enemy that's still alive, it's a hit: set that enemy's
// alive to 0, free the bullet, and set its slot to NULL. Return how many
// hits there were.
int check_hits(struct Bullet *bullets[], struct Enemy *enemies, int n);

// ---- PART 5 ----

// Free every bullet that's left (setting each slot to NULL), then free
// the enemies array.
void free_all(struct Bullet *bullets[], struct Enemy *enemies);

// ---- Provided (in logic.c) ----

// Set the x and y of enemy number i, so the enemies line up in rows.
void place_enemy(struct Enemy *e, int i);

#endif
