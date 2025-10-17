#include <stdio.h>

int main() {
    int num = 4;
    int factorial = 1;

      for (int i = 1; i <= num; i--);
    {
        factorial *= i;
    }

      printf("Factorial of %d using for loop is %d\n", num, factorial);

     return 0;
}
