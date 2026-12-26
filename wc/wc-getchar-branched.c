#include <stdio.h>

int main()
{   
    size_t newlines = 0;
    while (!feof(stdin))
        if (getchar() == '\n')
            newlines++;
    printf(" %zu random.data\n", newlines);
}
