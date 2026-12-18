#include <stdio.h>
#include<string.h>
    struct Address{
         int doorno;
        char city[30];
        int pin;
    };
        struct Employee {
            int id;
            char name[30];
            float salary;
            struct Address address;
            
        };
            int main()
            {
            struct Employee e1 = {
                101,
                "miraclin",
                1822,
                {25,"cbe",641001}
            };
         
        printf("EMPLOYEE DETAILS\n");
        printf("ID:%d\n",e1.id);
        printf("Name:%s\n",e1.name);
        printf("Salary:%2f\n",e1.salary);
        printf("\nADDRESS DETAILS\n");
        printf("Door number:%d\n",e1.address.doorno);
        printf("City %s\n",e1.address.city);
        printf("Pincode %d\n",e1.address.pin);
        return 0;
        }
         
         
         
         
         
         
         
 