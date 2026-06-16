ubuntu@ip-172-31-30-63:~$ cd build_tools
ubuntu@ip-172-31-30-63:~/build_tools$ ls
big3.c  fact.c  main.c  makefile
ubuntu@ip-172-31-30-63:~/build_tools$ cat fact.c
#include <stdio.h>
int main() {
    int n, i;
    unsigned long long fact = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);

    // shows error if the user enters a negative integer
    if (n < 0)
        printf("Error! Factorial of a negative number doesn't exist.");
    else {
        for (i = 1; i <= n; ++i) {
            fact *= i;
        }
        printf("Factorial of %d = %llu", n, fact);
    }

    // return 0;
}
ubuntu@ip-172-31-30-63:~/build_tools$
