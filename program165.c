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

void DisplayDigits(int iNo)            //helper function
{
    int iDigit = 0;                    //local variable

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo !=0)
    {
            iDigit = iNo % 10;
            if((iDigit % 2) == 0)
            {
               printf("Even : %d\n",iDigit);
            }
            else((iDigit % 2) != 0)
            {
               printf("Odd: %d\n",iDigit);
            }

            iNo = iNo /10;
    }

}
int main()                            //main function
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    DisplayDigits(iValue);           //function call

    return EXIT_SUCCESS;
}
