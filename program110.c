//check wheather a number is prime or not 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckPrime(int iNo)
{
    int iCnt = 0;    // loop
    int iSum = 0;

    for(iCnt = 2; iCnt<=iNo / 2; iCnt++)
    {
        if((iNo % iCnt) == 0)            //factor
        {
            iSum = iSum + iCnt;
        }

    }
    if(iSum == 0)    //cos iCnt starts from 2 hence isum==0
    {
        return true;

    }
    else 
    {
       return false;
    }

}
int main(void)
{
    int iValue = 0;
    bool bRet = false;           //gharatli pishvi

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);              //used for function call

    if(bRet)
    {
        printf("it is a prime number\n");
    
    }
    else
    {
        printf("it is not a prime number");
    }
    return EXIT_SUCCESS;
}