#include <stdio.h>
#include<string.h>
        struct Student{
            int id;
            char name[30];
            float mark;
             };
            int main()
            {
            struct Student s1 = {
                101, "miraclin",80.5,
            };
            struct Student*ptr;
            ptr=&s1;
         
        printf("STUDENT DETAILS\n");
        printf("ID:%d\n",ptr->id);
        printf("Name:%s\n",ptr->name);
        printf("Mark:%2f\n",ptr->mark);
        ptr->mark = 95.0;
        printf("\nUpdated Mark:%2f\n",s1.mark);
        
        return 0;
        }
         
         
         
         
         
         
         
 