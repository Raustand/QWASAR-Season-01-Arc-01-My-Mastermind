#ifndef MY_MASTERMIND_H
#define MY_MASTERMIND_H

void generate_code(char *code);
int is_valid_code(const char *str);
int read_guess(char *buf);
void play_game(const char *secret, int max_attempts);

#endif