#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "my_mastermind.h"

int is_valid_code(const char *str) {
    int seen[9] = {0};
    int i = 0;

    while (str[i] != '\0') {
        if (i >= 4 || str[i] < '0' || str[i] > '8') {
            return 0;
        }
        int digit = str[i] - '0';
        if (seen[digit]) {
            return 0;
        }
        seen[digit] = 1;
        i += 1;
    }
    return (i == 4);
}

void generate_code(char *code) {
    int used[9] = {0};
    int count = 0;

    while (count < 4) {
        int r = rand() % 9;
        if (!used[r]) {
            used[r] = 1;
            code[count] = (char)('0' + r);
            count += 1;
        }
    }
    code[4] = '\0';
}

int read_guess(char *buf) {
    char c;
    int idx = 0;
    ssize_t bytes;

    while ((bytes = read(0, &c, 1)) > 0) {
        if (c == '\n') {
            buf[idx] = '\0';
            return 1;
        }
        if (idx < 15) {
            buf[idx] = c;
            idx += 1;
        }
    }
    if (idx > 0) {
        buf[idx] = '\0';
        return 1;
    }
    return 0;
}

static void evaluate_guess(const char *secret, const char *guess, int *well, int *misplaced) {
    int i = 0;
    *well = 0;
    *misplaced = 0;

    while (i < 4) {
        if (guess[i] == secret[i]) {
            *well += 1;
        } else {
            int j = 0;
            while (j < 4) {
                if (guess[i] == secret[j]) {
                    *misplaced += 1;
                    break;
                }
                j += 1;
            }
        }
        i += 1;
    }
}

void play_game(const char *secret, int max_attempts) {
    char guess[16];
    int round = 0;

    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    while (round < max_attempts) {
        printf("---\nRound %d\n", round);
        while (1) {
            write(1, ">", 1);
            if (!read_guess(guess)) {
                return;
            }
            if (is_valid_code(guess)) {
                break;
            }
            printf("Wrong input!\n");
        }
        int well = 0;
        int misplaced = 0;
        evaluate_guess(secret, guess, &well, &misplaced);
        if (well == 4) {
            printf("Congratz! You did it!\n");
            return;
        }
        printf("Well placed pieces: %d\nMisplaced pieces: %d\n", well, misplaced);
        round += 1;
    }
}