//Approach 3

import java.util.Scanner;

class program39
{
    public static void main(String A[])
    {
        Scanner scanner = null;
        Arithmetic arithmetic = null;

        int iValue1 = 0, iValue2 = 0, iResult = 0;

        scanner = new Scanner(System.in);10

        System.out.println("Enter first number :");
        iValue1 = scanner.nextInt();

        System.out.println("Enter second number :");
        iValue2 = scanner.nextInt();

        arithmetic = new Arithmetic();

        iResult = arithmetic.Addition(iValue1,iValue2);         

        System.out.println("Addition is : "+iResult);
  
    }
    
}
class Arithmetic
{
     public int Addition(int iNo1,int iNo2)   
    {
        int iAns = 0;                        //store addition
        iAns = iNo1 + iNo2;                  //Business logic
        return iAns;                       
    }

}