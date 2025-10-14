#include <stdio.h>
#include <stdlib.h>

#define N 5

// Function prototypes
void selection_sort(int a[], int last_index);
int search(int a[], int last_index); // Renamed len to last_index for clarity
void print_arr(int a[], int len);

int main(void) {
  int a[N];

  printf("Enter %d numbers: ", N);
  for (int i = 0; i < N; i++) {
    scanf("%d", &a[i]);
  }

  // N-1 is the index of the last element in the array
  selection_sort(a, N - 1);

  printf("Sorted array: ");
  print_arr(a, N);
  printf("\n");
  return EXIT_SUCCESS;
}

/**
 * @brief Performs selection sort recursively.
 * Finds the largest element in a[0...last_index], swaps it
 * with a[last_index], and then sorts a[0...last_index - 1].
 * @param a The array to sort.
 * @param last_index The index of the last element in the current unsorted
 * segment.
 */
void selection_sort(int a[], int last_index) {
  if (last_index < 1)
    return;

  // Find the index of the largest element in a[0...last_index]
  int index_of_largest = search(a, last_index);

  // swap largest and last value of the current segment
  if (index_of_largest != last_index) {
    int tmp = a[last_index];
    a[last_index] = a[index_of_largest];
    a[index_of_largest] = tmp;
  }

  // Recursively sort the smaller segment
  selection_sort(a, last_index - 1);
}

/**
 * @brief Finds the index of the largest element in the array segment
 * a[0...last_index].
 * @param a The array.
 * @param last_index The index of the last element to check (inclusive).
 * @return The index of the largest element found.
 *
 */
int search(int a[], int last_index) {
  // If the segment has only one element (a[0]), its index is 0.
  if (last_index == 0)
    return 0;

  int index_of_largest = 0; // Assume the first element is the largest

  // Iterate from the second element (i=1) up to and including last_index
  for (int i = 1; i <= last_index; i++) {
    if (a[i] > a[index_of_largest]) {
      index_of_largest = i;
    }
  }

  return index_of_largest;
}

void print_arr(int a[], int len) {
  for (int j = 0; j < len; j++) {
    printf("%d ", a[j]);
  }
}
