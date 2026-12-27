/*
    ---------------------------------------
              operation ||
    ---------------------------------------
     result1   result 2   final result
    ---------------------------------------
      TRUE      TRUE         TRUE   short ckt evaluation
      TRUE      FALSE        TRUE   short ckt evaluation
      FALSE     TRUE         TRUE
      FALSE     FALSE        FALSE
    ---------------------------------------
*/

#include<stdio.h>
#include<stdlib.h>
 
void CheckDivisible(int iNo)
{
    if(((iNo % 3) == 0) || ((iNo % 5) == 0))    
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