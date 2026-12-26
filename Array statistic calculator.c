#include <stdio.h>

int main() {
    char datasetName[40];
    int arr[100];
    int sortedCopy[100];
    int n, i, j, temp;
    int sum = 0, min, max;
    float average, median;
    printf("Enter dataset name: ");
    scanf(" %[^\n]", datasetName);

    printf("Enter number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size! Enter a number between 1 and 100.\n");
        return 0;
    }


    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

 
    min = arr[0];
    max = arr[0];

    for (i = 0; i < n; i++) {
        sum = sum + arr[i];

        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    average = (float)sum / n;

    for (i = 0; i < n; i++) {
        sortedCopy[i] = arr[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (sortedCopy[i] > sortedCopy[j]) {
                temp = sortedCopy[i];
                sortedCopy[i] = sortedCopy[j];
                sortedCopy[j] = temp;
            }
        }
    }

   
    if (n % 2 == 1) {
        median = sortedCopy[n / 2];
    } else {
        median = (sortedCopy[n / 2 - 1] + sortedCopy[n / 2]) / 2.0;
    }

    
    printf("\nDataset: %s\n", datasetName);
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Minimum: %d\n", min);
    printf("Maximum: %d\n", max);
    printf("Median: %.2f\n", median);

    return 0;
}
