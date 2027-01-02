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
    int iDigit = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    if(iNo<0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;
        iCount++;

        iNo = iNo / 10;
    }
    fAvg = (float)iSum/(float)iCount ;  //typecasting
    return (fAvg);
    
}
int main()                            //main function
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    fRet = AverageDigits(iValue);           //function call
    printf(" Average of digits :%f\n",fRet);

    return EXIT_SUCCESS;
}

