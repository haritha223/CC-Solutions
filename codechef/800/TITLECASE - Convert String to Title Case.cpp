import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();
        sc.nextLine();

        while (t-- > 0) {
            String s = sc.nextLine();

            String[] words = s.split(" ");

            for (int i = 0; i < words.length; i++) {

                if (words[i].equals(words[i].toUpperCase())) {
                    continue;
                }

                words[i] = words[i].substring(0, 1).toUpperCase()
                         + words[i].substring(1).toLowerCase();
            }

            System.out.println(String.join(" ", words));
        }
    

	}
}
