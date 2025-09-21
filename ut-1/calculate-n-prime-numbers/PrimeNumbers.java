public class PrimeNumbers {

    public static void calculateN(int n) {
        for (int i = 2; i <= n; i++) {
            int factorCount = 0;

            for (int j = 2; j < i; j++) {
                if (i % j == 0) {
                    factorCount++;
                }
            }

            if (factorCount == 0) {
                System.out.println("Prime number found: " + i);
            }
        }
    }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Usage: java PrimeNumbers N");
            System.exit(2);
        }

        calculateN(Integer.parseInt(args[0]));

        System.exit(0);
    }
}
