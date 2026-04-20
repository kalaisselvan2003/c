#include <stdio.h>
int main() {
    int a = 10;
    int *p;
    p = &a;
    printf("value of a = %\n", a);
    printf("address of a = %p\n", &a);
    printf("pointer value (address)  = %p\n", p);
    return 0;
    
}