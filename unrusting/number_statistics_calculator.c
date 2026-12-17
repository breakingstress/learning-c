#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int min(int[], size_t);
int max(int[], size_t);
int average(int[], size_t);
int sum(int[], size_t);
int median(int[], size_t);

int main(void) {
    int a[SIZE] = { 1, 5, 2, 3, 5, 6, 2, 6, 2, 9 };
    
    printf("Min: %d\n", min(a, SIZE));
    printf("Max: %d\n", max(a, SIZE));
    printf("Average: %d\n", average(a, SIZE));
    printf("Sum: %d\n", sum(a, SIZE));
    printf("Median: %d\n", median(a, SIZE));

    return 0;
}
/* iterates through an array of integers and returns the smallest integer */
int min(int int_arr[], size_t size) {
    int min;

    for (size_t i = 0; i < size; i++) {
        if (i == 0) {
            min = int_arr[i];
            continue;
        }

        if (min > int_arr[i]) min = int_arr[i];
    }

    return min;
}

/* iterates through an array of integers and returns the largest integer */
int max(int int_arr[], size_t size) {
    int max;

    for (size_t i = 0; i < size; i++) {
        if (i == 0) {
            max = int_arr[i];
            continue;
        }

        if (max < int_arr[i]) max = int_arr[i];
    }

    return max;
}

/* calculates and returns the sum of an integer array */
int sum(int int_arr[], size_t size) {
    int sum = 0;

    for (size_t i = 0; i < size; i++) {
        sum += int_arr[i];
    }

    return sum;
}

/* iterates through an array and calculates the average */
int average(int int_arr[], size_t size) {
    return (int) (sum(int_arr, size) / size);
}

/* comparator function for stdlib qsort func */
int comparator(const void *x, const void *y) {
    /* sort by smallest number first */
    int a = *(int *)x;
    int b = *(int *)y;

    return a - b;
}

/* returns the median value of an int array */
int median(int int_arr[], size_t size) {
    qsort(int_arr, size, sizeof(int), comparator);    

    size_t median_position = (size % 2) ? (size - 1)/2 : size/2;

    return int_arr[median_position];
}
