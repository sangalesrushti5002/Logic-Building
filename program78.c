//input : 10
// 1    3   5   7   9


#include<stdio.h>
#include<stdlib.h>


void Display(int iNo)
{

    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNo; iCnt+=2)   //iCnt -> iCnt = iCnt +1;
    {
    printf("%d\t",iCnt);

    }
    
}
int main()
{
    int iValue = 0;
    printf("Enter the Frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}

//jya program mdhe loop asta tith time complexity asti time compexity = n
