#include <stdio.h>
#include <math.h> 

int main() {
    int n, i, value, count = 0;
    int a[100];
    printf("gia tri n = ");
    scanf("%d", &n);
    printf("arr = ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("value = ");
    scanf("%d", &value);
    for (i = 0; i < n; i++) {
        if (a[i] == value) count++;
    }
    printf("%d", count);
    return 0;
}

