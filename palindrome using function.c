/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdbool.h>

bool palindrome(int n){
    if(n<0){
        return false;
    }
    int og = n;
    int rev = 0;
    
    while(n!=0){
int rem = n%10;
        int rev = rev*10+rem;
        n/=10;
    }
    return og == rev ;
}
int main(){
    int n;
    printf("enter the num:");
    scanf("%d",&n);
    if(palindrome(n)){
        printf(" %d palindrome");}
        else{
            printf(" %d not palindrome");}
            return 0;
        }
        
    