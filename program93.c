//factorial 

#include<stdio.h>
#include<stdlib.h>
 

long int Factorial(int iNo)
{ 
    int iCnt = 0;
    long int iFact = 0;   
  
    
        //-------1---------  //2          //3
    for(iCnt = 1, iFact = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;      //4
        
    }
    return iFact;                

}    
int main()
{   int iValue = 0;
    long int iRet = 0;
   

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);   

    printf("Fcatorial is : %ld\n",iRet);
    
    return EXIT_SUCCESS;
}
     

