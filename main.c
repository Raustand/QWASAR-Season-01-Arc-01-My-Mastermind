#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "my_mastermind.h"

int main(int argc, char **argv) {
    char secret[5] = {0};
    int has_code = 0;
    int attempts = 10;
    int i = 1;

    srand((unsigned int)time(NULL));
    while (i < argc) {
        if (strcmp(argv[i], "-c") == 0 && i + 1 < argc) {
            if (is_valid_code(argv[i + 1])) {
                int j = 0;
                while (j < 4) {
                    secret[j] = argv[i + 1][j];
                    j += 1;
                }
                secret[4] = '\0';
                has_code = 1;
            }
            i += 2;
        } else if (strcmp(argv[i], "-t") == 0 && i + 1 < argc) {
            int parsed = atoi(argv[i + 1]);
            if (parsed > 0) {
                attempts = parsed;
            }
            i += 2;
        } else {
            i += 1;
        }
    }
    if (!has_code) {
        generate_code(secret);
    }
    play_game(secret, attempts);
    return 0;
}