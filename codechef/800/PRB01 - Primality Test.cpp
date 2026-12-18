import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while(T-- > 0) {
            int num = sc.nextInt();
            int fact = 0;

            for(int i=1; i<=num; i++) {
                if(num % i == 0) {
                    fact++;
                }
            }

            if(fact == 2) {
                System.out.println("yes");
            }
            else {
                System.out.println("no");
            }
        }
    }
}