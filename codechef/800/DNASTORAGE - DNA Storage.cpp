import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int t = scanner.nextInt();

        while (t-- > 0) {
            int n = scanner.nextInt();
            String s = scanner.next();

            char[] a = s.toCharArray();
            char[] m = new char[n / 2];

            int j = 0;

            for (int i = 0; i < n; i += 2) {

                if (a[i] == '0' && a[i + 1] == '0') {
                    m[j] = 'A';
                }
                else if (a[i] == '0' && a[i + 1] == '1') {
                    m[j] = 'T';
                }
                else if (a[i] == '1' && a[i + 1] == '0') {
                    m[j] = 'C';
                }
                else {
                    m[j] = 'G';
                }

                j++;
            }

            System.out.println(m);
        }
    }
}