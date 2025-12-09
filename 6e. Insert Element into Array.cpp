//6e. Insert Element into Array
#include <stdio.h>

int main() {
    int a[40], pos, i, size, value;

    printf("enter no of elements in array:");
    scanf("%d", &size);

    printf("enter %d elements:", size);
    for (i = 0; i < size; i++)
        scanf("%d", &a[i]);

    printf("enter the position where you want to insert the element:");
    scanf("%d", &pos);

    printf("enter the value into that position:");
    scanf("%d", &value);

    for (i = size - 1; i >= pos - 1; i--) {
        a[i + 1] = a[i];
    }

    a[pos - 1] = value;

    printf("final array after inserting the value is:");
    for (i = 0; i <= size; i++)
        printf("%d ", a[i]);

    return 0;
}

