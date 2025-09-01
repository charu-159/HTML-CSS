#include<stdio.h>
int main() {
    int a,b,n;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf(" enter your choice \n 1. Addition \n 2. Subtraction \n 3. Multiplication \n 4. Division \n");
    scanf("%d", &n);
    if(n==1) {
        printf("Addition is %d", a+b);
    } else if(n==2) {
        printf("Subtraction is %d", a-b);
    } else if(n==3) {
        printf("Multiplication is %d", a*b);
    } else if(n==4) {
        printf("Division is %d", a/b);
    } else {
        printf("Invalid choice");
    }
    return 0;
}