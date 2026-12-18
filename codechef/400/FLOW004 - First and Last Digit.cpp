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
		while(t-->0){
		    int n = sc.nextInt();
		    int rem = n%10;
		    int i=n;
		    while(i>=10){
		        i = i/10;
		        
		    }
		    
		    rem+=i;
		   
		    System.out.println(rem);
		}

	}
}
