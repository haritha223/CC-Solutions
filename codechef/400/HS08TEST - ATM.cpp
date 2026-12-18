import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc = new Scanner(System.in);
		int X = sc.nextInt();
		double Y = sc.nextDouble();
		
		
		if(X%5==0&& X + 0.50<=Y){
		    Y=Y-X - 0.50;
		}
		System.out.printf("%.2f%n", Y);
		sc.close();

	}
}
