#include <stdio.h>
    struct student{
         int id;
        char name[30];
        float mark;
    };
    int main(){
        struct student s[3] = {
            {53,"miraclin", 38.7},
            {54,"ram",77.8},
            {56,"sam",99.6}
    };
         
          
          printf("%d %s %f\n",s[0].id,s[0].name,s[0].mark);
           printf("%d %s %f\n",s[1].id,s[1].name,s[1].mark);
            printf("%d %s %f\n",s[2].id,s[2].name,s[2].mark);
            return 0;
         
 }