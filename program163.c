// 8967  -> 6   8            // even sathi  odd sathi pn karych
//4268   -> 8   6   2   4
//5799   -> ------
//problems on digits.

#include<stdio.h>
#include<stdlib.h>

void DisplayOddDigits(int iNo)            //helper function
{
    int iDigit = 0;                    //local variable

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo !=0)
    {
            iDigit = iNo % 10;
            if((iDigit % 2) != 0)
            {
               printf("%d\n",iDigit);
            }

            iNo = iNo /10;
    }

}
int main()                            //main function
{
    int iValue = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    DisplayOddDigits(iValue);           //function call

    return EXIT_SUCCESS;
}
