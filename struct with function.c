#include <stdio.h>
#include<string.h>
        struct Student{
            int id;
            char name[30];
            float mark;
             };
             void displayStudent(struct Student s){
                 printf("student details\n");
                 printf("ID: %d\n",s.id);
                 printf("Name :%s\n",s.name);
                 printf("Mark: %2f\n",s.mark);
                 
             }
            int main()
            {
            struct Student s1 = {
                101, "miraclin",80.5,
            };
            displayStudent(s1);
            return 0;
        }
         
         
         
         
         
         
         
 