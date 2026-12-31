//check wheather a number is prime or not 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckPrime(int iNo)
{
    int iCnt = 0;                                           // loop
    bool bFlag = false;
        
    for(iCnt = 2,bFlag = true; iCnt<=iNo / 2; iCnt++)
    {
        if((iNo % iCnt) == 0)                              //factor condition
        {
            bFlag = false;
            break;                      
        }

    }
    return bFlag;
}
int main(void)
{
    int iValue = 0;
    bool bRet = false;                                    //gharatli pishvi

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);                           //used for function call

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