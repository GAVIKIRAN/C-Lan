#include<stdio.h>

void main() {
    int arr[10], i, n, low, high, mid, key, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("\nEnter %d elements:\n", n);
    for (i = 1; i <=n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nEnter the key element to be searched:\n");
    scanf("%d", &key);

    low = 1;
    high = n ;

    while (low <= high) {
        mid = (low + high) / 2;

        if (key == arr[mid]) {
            printf("%d found at %d position\n", key, mid);
            found = 1;
            break;
        }
        else if (key < arr[mid]) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    if (found == 0) {
        printf("%d not found\n", key);
    }
}
