import sys


def calculate_n_prime_numbers(n):
    for i in range(2, n + 1):
        factor_count = 0

        for j in range(2, i):
            if i % j == 0:
                factor_count += 1

        if factor_count == 0:
            print(f"Prime number found: {i}")


def main():
    if len(sys.argv) != 2:
        print(f"Usage: python3 {sys.argv[0]} N")
        return 2

    calculate_n_prime_numbers(int(sys.argv[1]))

    return 0


if __name__ == "__main__":
    sys.exit(main())
