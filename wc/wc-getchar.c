#include <stdio.h>

int main()
{   
    size_t newlines = 0;
    while (!feof(stdin)) newlines += getchar() == '\n';
    printf(" %zu random.data\n", newlines);
}
