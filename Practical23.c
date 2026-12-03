#include <stdio.h>
#include <stdbool.h>

void findDuplicates(int arr[], int n) {
    bool visited[n];
    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }

    int i = 0;
    while (i < n) {
        if (visited[i]) {
            i++;
            continue;
        }

        int count = 1;
        int j = i + 1;
        while (j < n) {
            if (arr[i] == arr[j]) {
                visited[j] = true;
                count++;
            }
            j++;
        }

        if (count > 1) {
            printf("%d ", arr[i]);
        }
        i++;
    }
    printf("\n");
}

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    findDuplicates(arr, n);

    return 0;
}