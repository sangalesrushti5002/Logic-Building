/*
    ---------------------------------------
              operation &&
    ---------------------------------------
     result1   result 2   final result
    ---------------------------------------
      TRUE      TRUE          TRUE
      TRUE      FALSE         FALSE  
      FALSE     TRUE          FALSE    short ckt evaluation
      FALSE     FALSE         FALSE     short ckt evaluation
    ---------------------------------------
*/


#include<stdio.h>
#include<stdlib.h>
 
void CheckDivisible(int iNo)
{
    if(((iNo % 3) == 0) && ((iNo % 5) == 0))    //ip =  9 ->true && false = false or  //ip =  15 ->true && true = true
    {
        printf("It is divisible");
    }
    else
    {
        printf("It is not divisible");
    }
    
}
int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    CheckDivisible(iValue);
    
    return EXIT_SUCCESS;
}