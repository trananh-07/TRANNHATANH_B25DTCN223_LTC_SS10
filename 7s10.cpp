#include <stdio.h>
#include <math.h> 

int main() {
    int n, i, left, right, mid, value, found = 0;
    int a[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &value);
    left = 0;
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == value) {
            printf("%d", mid + 1);
            found = 1;
            break;
        } else if (a[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (found == 0) printf("Khong tim thay");
    return 0;
}

