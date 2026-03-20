#include <stdio.h>

int binarySearch(int arr[], int n, int item) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == item)
            return mid;
        else if (arr[mid] < item)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -low - 1; // Not found, return insertion position as negative
}

int main() {
    int arr[100], n, item, pos;
    printf("Enter number of elements (sorted): ");
    scanf("%d", &n);

    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter ITEM to search: ");
    scanf("%d", &item);

    pos = binarySearch(arr, n, item);

    if (pos >= 0) {
        // FOUND: Delete item
        printf("Item found at position %d. Deleting...\n", pos);
        for (int i = pos; i < n - 1; i++)
            arr[i] = arr[i + 1];
        n--;
    } else {
        // NOT FOUND: Insert item
        int insertPos = -pos - 1;
        printf("Item not found. Inserting at position %d...\n", insertPos);
        for (int i = n; i > insertPos; i--)
            arr[i] = arr[i - 1];
        arr[insertPos] = item;
        n++;
    }

    printf("Updated array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

     return 0;
}