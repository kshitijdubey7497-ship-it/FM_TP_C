#include<stdio.h>

//Program that converts seconds into hours, minutes, and remaining seconds

int main()
{
    int secs, mins, hrs;

    printf("Enter the runtime in seconds: \n");
    scanf("%d", &secs);

    hrs = secs / 3600;
    secs = secs % 3600;
    mins = secs / 60;
    secs = secs % 60;

    printf("The runtime in hours:minutes:seconds format is: %d:%d:%d\n", hrs, mins, secs);

    return 0;
}