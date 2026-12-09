// logic.c: PARTS 2 to 5. The five functions marked TODO are yours.
// Each one is only a few lines long. place_enemy at the bottom is
// provided.
//
// BEFORE YOU START: open game.h. It has your structs (Part 1a), how the
// bullets array works, and a comment above each function saying what it
// must do.
//
// Run `make test` to check your work.

#include "game.h"

// ---- PART 2: the enemies ----

struct Enemy *make_enemies(int n) {
    // TODO:
    //   1. malloc an array of n struct Enemy.
    //   2. If malloc returns NULL, return NULL.
    //   3. For each enemy i:
    //        - call place_enemy(&enemies[i], i);  (this sets x and y for you)
    //        - set its alive to 1.
    //   4. Return the array.
    (void)n;   // delete this line when you start
    struct Enemy *enemies = malloc(n * sizeof(struct Enemy));

    if (enemies == NULL) {
        return NULL;
    }

    for (int i = 0; i < n; i++) {
        place_enemy(&enemies[i], i);
        enemies[i].alive = 1;
    }

    return enemies;
}

// ---- PART 3: firing and moving ----

int fire_bullet(struct Bullet *bullets[], int x, int y) {
    // TODO:
    //   1. Loop over the slots, bullets[0] to bullets[MAX_BULLETS - 1].
    //   2. At the first slot that is NULL (empty):
    //        - malloc one struct Bullet. If malloc returns NULL, return -1.
    //        - set the new bullet's x and y to the x and y passed in.
    //        - put the new bullet's pointer in that slot.
    //        - return 0.
    //   3. If the loop ends without finding an empty slot, return -1.
    (void)bullets; (void)x; (void)y;   // delete this line when you start
        for (int i = 0; i < MAX_BULLETS; i++) {
            if (bullets[i] == NULL) {                    // empty slot
                struct Bullet *b = malloc(sizeof(struct Bullet));
                if (b == NULL) {
                    return -1;
                }

                b->x = x;
                b->y = y;
                bullets[i] = b;                          // store it in the slot
                return 0;
            }
        }

    return -1;                                       // every slot was full
}

void move_bullets(struct Bullet *bullets[]) {
    // TODO:
    //   For each slot that is not NULL:
    //     1. Subtract 1 from the bullet's y (row 0 is the top, so this moves
    //        it up). Leave x alone.
    //     2. If its y is now less than 0, it's off the screen: free it and
    //        set the slot to NULL.
    //   bullets[i] is a pointer, so use ->  (for example, bullets[i]->y).
    (void)bullets;   // delete this line when you start
}

// ---- PART 4: hits ----

int check_hits(struct Bullet *bullets[], struct Enemy *enemies, int n) {
    // TODO:
    //   1. Make a counter for hits, starting at 0.
    //   2. Use two loops, one inside the other:
    //      the outer loop goes over the bullet slots
    //      the inner loop goes over the n enemies.
    //      If bullet is not null, an enemy is alive AND has the same x and y as the bullet:
    //        - set the enemy's alive to 0.
    //        - free the bullet and set its slot to NULL.
    //        - add 1 to hits.
    //   3. Return hits.
    //   enemies[j] is a struct, so use a dot (enemies[j].x).
    //   bullets[i] is a pointer, so use -> (bullets[i]->x).
    (void)bullets; (void)enemies; (void)n;   // delete this line when you start
    return 0;
}

// ---- PART 5: cleaning up ----

void free_all(struct Bullet *bullets[], struct Enemy *enemies) {
    // TODO:
    //   1. For every slot: free it, then set it to NULL.
    //      (free(NULL) does nothing, so empty slots are fine.)
    //   2. Free the enemies array (once).
    (void)bullets; (void)enemies;   // delete this line when you start
}

// =====================================================================
// Provided: you don't need to change anything below this line.
// =====================================================================

void place_enemy(struct Enemy *e, int i) {
    int row = i / ENEMIES_PER_ROW;
    int col = i % ENEMIES_PER_ROW;
    e->x = 3 + col * 4;      // spread across the screen, 4 columns apart
    e->y = 1 + row;          // one row per group, starting near the top
}
