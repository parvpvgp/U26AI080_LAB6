#include <stdio.h>

int main() {
    int a[100];
    int n, i, element;
    int count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &element);

    for (i = 0; i < n; i++) {
        if (a[i] == element) {
            count++;
        }
    }

    printf("%d occurs %d times in the array.\n", element, count);

    return 0;
}