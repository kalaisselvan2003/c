#include <stdio.h>
int main() {
    int arr[5];
    int n;
    printf("enter size: ");
    scanf("%d", &n);
    for(int i = 0; i<n; i++) {
        arr[i] = i;
    }
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}