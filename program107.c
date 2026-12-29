//check wheather a number is prime or not 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


void CheckPrime(int iNo)
{
    int iCnt = 0;    // loop
    int iSum = 0;

    for(iCnt = 1; iCnt<=iNo / 2; iCnt++)
    {
        if((iNo % iCnt) == 0)            //factor
        {
            iSum = iSum + iCnt;
        }

    }
    if(iSum == 1)
    {
        printf("It is a prime number\n");

    }
    else 
    {
        printf("It is not a Prime number");
    }

}
int main(void)
{
    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    CheckPrime(iValue);              //used for function call



    return EXIT_SUCCESS;
}





//int main() = int main(void)  -> means function is not going to accept(input) anything