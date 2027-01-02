/* 
   input : 6457   -> 22  ->5.5
   input: 734     ->14   ->4.66
   input: 45 ->   -> 9   ->4.5
*/          

//problems on digits.

#include<stdio.h>
#include<stdlib.h>

float AverageDigits(int iNo)                 //helper function
{
    
}
int main()                            //main function
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = AverageDigits(iValue);           //function call
    printf("Summation of digits :%d\n",iRet);

    return EXIT_SUCCESS;
}

