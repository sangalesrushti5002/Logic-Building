//accept a number from user and display digit on screen    25/10/2026 sunday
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
        printf("%d\n",iDigit);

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
