#include <stdio.h>
#include <stdlib.h>

void calculate_n_prime_numbers(int n) {
    for (int i = 2; i <= n; i++) {
        int factor_count = 0;

        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                factor_count++;
            }
        }

        if (factor_count == 0) {
            printf("Prime number found: %d\n", i);
        }
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s N\n", argv[0]);
        return 2;
    }

    calculate_n_prime_numbers(atoi(argv[1]));

    return 0;
}
