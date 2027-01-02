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

int CountDigits(int iNo)            //helper function
{
    int iDigit = 0;                    //local variable
    int iCount = 0;
    

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo !=0)
    {
            iDigit = iNo % 10;
            iCount++;
            iNo = iNo /10;
            
    }
    return iCount;

}
int main()                            //main function
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = CountDigits(iValue);           //function call
    printf("Number of digits :%d\n",iRet);

    return EXIT_SUCCESS;
}
