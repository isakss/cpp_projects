#ifndef HANG_MAN_H
#define HANG_MAN_H

#include <iostream>
#include <string.h>

using namespace std;

void game_play_loop();
void draw_word_field(string *word);
void draw_hang_man(int tries);

#endif /*HANG_MAN_H*/