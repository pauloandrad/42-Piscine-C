#define _POSIX_C_SOURCE 199309L

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define OBSTACLE "o"
#define EMPTY "."
#define FILLED "x"

long long    get_time(void)
{
    struct timespec    s_timespec;

    clock_gettime(CLOCK_REALTIME, &s_timespec);
    return (s_timespec.tv_nsec);
}

int    main(int argc, char *argv[])
{
    int    x;
    int    y;
    int    density;
    int    i;
    int    j;

    if (argc != 4)
    {
        fprintf(stderr, "Usage: %s x y density\n", argv[0]);
        return (1);
    }
    x = atoi(argv[1]);
    y = atoi(argv[2]);
    density = atoi(argv[3]);
    srand(get_time());
    printf("%d" EMPTY OBSTACLE FILLED "\n", y);
    i = 0;
    while (i < y)
    {
        j = 0;
        while (j < x)
        {
            if ((rand() % (y * 2)) < density)
            {
                printf(OBSTACLE);
            }
            else
            {
                printf(EMPTY);
            }
            j++;
        }
        i++;
        printf("\n");
    }
    return (0);
}