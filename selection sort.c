/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int arr[] = {5,10,2,3,9,8,7};
    int len = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<len;i++){
        int m = i;
        for(int j=i+1;j<len;j++){
            if(arr[m]>arr[j]){
                m=j;
            }
            
        }
        int temp = arr[i];
        arr[i]=arr[m];
        arr[m]=temp;
    }
    for(int i=0;i<len;i++){
        printf(" %d",arr[i]);
    }
}
    
    