#include <stdio.h>

#define N 10

void quicksort(int a[], int low, int high);
int split(int a[], int low, int high);

int main(void) {
  int a[N], i;

  printf("Enter %d numbers to be sorted: \n", N);
  for (i = 0; i < N; i++)
    scanf("%d", &a[i]);

  quicksort(a, 0, N - 1);

  printf("In sorted order: ");
  for (i = 0; i < N; i++)
    printf("%d ", a[i]);
  printf("\n");

  return 0;
}

void quicksort(int a[], int low, int high) {
  int middle;

  if (low >= high)
    return;
  middle = split(a, low, high);
  quicksort(a, low, middle - 1);
  quicksort(a, middle + 1, high);
}

int split(int a[], int low, int high) {
  int part_element = a[low]; // start with partition at left

  // low < high .. not done walking the markers toward the middle
  for (;;) {
    // high marked value is on the correct side
    while (low < high && part_element <= a[high])
      high--; // move high to the left
    if (low >= high)
      break;
    a[low++] = a[high]; // high is on the wrong side, move to low marker

    // low marked value is on the correct side
    while (low < high && a[low] <= part_element)
      low++; // move low to the right
    if (low >= high)
      break;
    a[high--] = a[low]; // low is on the wrong side, move to high marker
  }
  // so, we have been checking left end and right end
  // if right one is less than the partition part_element
  //   then swap it to left and then move the low marker right
  // similar for the left one if greater than the partition value
  // when low and high markers meet or cross, then done partition
  // and we have split the list of numbers
  // left side is all less than the partition value
  // right side is all greater than the partition value

  a[high] = part_element;
  return high;
}
