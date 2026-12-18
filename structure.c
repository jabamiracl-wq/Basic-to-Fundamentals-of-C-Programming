/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<string.h>
    struct student{
        long int reg_no;
        char name[20];
        char DOB[20];
    };
    int main(){
        struct student s1 = {53,"miraclin", "22/11/2007"};
         struct student s2;
         
          s2.reg_no = 53;
          strcpy(s2.name, "miraclin");
          strcpy(s2.DOB, "22/11/2007");
          
          printf("%d %s %s\n",s1.reg_no,s1.name,s1.DOB);
           printf("%d %s %s\n",s2.reg_no,s2.name,s2.DOB);
         
 }