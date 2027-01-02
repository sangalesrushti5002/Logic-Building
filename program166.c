// 48967
/* 
   odd : 7
   Even: 6
   Odd:  9
   Even: 8
   Even: 4

*/          

//problems on digits.

#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)            //helper function
{
    int iDigit = 0;                    //local variable
    int iSum = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo !=0)
    {
            iDigit = iNo % 10;

            iSum = iSum + iDigit;

            iNo = iNo /10;
    }
    return iSum;

}
int main()                            //main function
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = SumDigits(iValue);           //function call
    printf("Summation of digits :%d\n",iRet);

    return EXIT_SUCCESS;
}
