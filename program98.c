//factorial 

#include<stdio.h>
#include<stdlib.h>
 
typedef unsigned long long ULONG;
ULONG Factorial(int iNo)
{ 
    int iCnt = 0;
    ULONG iFact = 0;   
  
    
        //-------1---------  //2          //3
    for(iCnt = 1, iFact = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;      //4
        
    }
    return iFact;                

}    
int main()
{   int iValue = 0;
    ULONG iRet = 0;
   

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);   

    printf("Fcatorial is : %lld\n",iRet);
    
    return EXIT_SUCCESS;
}
     

