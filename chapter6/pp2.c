#include <stdio.h>
#include <stdlib.h>

int gcd(int first, int second) {
  while (second != 0) {
    int remainder = first % second;
    // printf("flipped, remainder is %d\n", second % first);
    // printf("before, first: %d, second: %d, remainder: %d\n", first, second,
    // remainder);

    first = second;
    second = remainder;

    ;
    // printf("after, first: %d, second: %d\n", first, second);
  }

  return first;
}

int main(void) {
  int first, second, result;

  printf("Enter two integers:\n");
  scanf("%d %d", &first, &second);

  result = gcd(first, second);

  printf("The greatest common denominator of %d and %d is %d\n", first, second,
         result);

  return EXIT_SUCCESS;
}
