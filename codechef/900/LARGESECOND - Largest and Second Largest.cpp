
import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            int s = 0;
            int n = scanner.nextInt();
            int[] a = new int[n];

            for (int i = 0; i < n; i++) {
                a[i] = scanner.nextInt();
            }

            boolean[] visit = new boolean[n];
            int firstmax = -1;

            for (int j = 0; j < 2; j++) {
                int max = 0;
                int in = -1;

                for (int i = 0; i < n; i++) {

                    if (visit[i] || (j == 1 && a[i] == firstmax)) {
                        continue;
                    }
                    else {
                        if (in == -1 || max < a[i]) {
                            in = i;
                            max = a[i];
                        }
                    }
                }

                visit[in] = true;
                s += max;

                if (j == 0) {
                    firstmax = max;
                }
            }

            System.out.println(s);
        }
    }
}
