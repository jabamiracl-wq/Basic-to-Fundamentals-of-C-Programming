#include <stdio.h>
struct add {
    float salary;
};

struct emp {
     char name[30];
     char gender[30];
     int age;
     int experience;
     int id;
struct add emp;
};

int main() {
    
    struct emp e1[2] = {
        {"jo", "male", 19, 2, 18,{5000000.00}},
        {"mi", "female", 19, 2, 22,{4000000.00}}
    };

    struct emp *ptr = e1;
ptr[0].id = 22;
for (int i = 0; i < 2; i++) {
        struct emp *ptr= &e1[i];
        printf("name : %s\n", ptr->name);
        printf("gender : %s\n", ptr->gender);
        printf("age : %d\n", ptr->age);
        printf("id : %d\n", ptr->id);
        printf("salary : %f\n", ptr->emp.salary);
    }

    return 0;
}