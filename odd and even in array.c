/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int n, even = 0;

    
    printf("Enter the n: ");
    scanf("%d", &n);

    int arr[n];

    
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Odd num: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            even++;         
        } else {
            printf("%d ", arr[i]); 
        }
    }


    printf("\nTotal : %d\n", even);

    return 0;
}
