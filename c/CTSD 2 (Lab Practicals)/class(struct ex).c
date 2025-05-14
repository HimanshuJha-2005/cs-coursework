#include<stdio.h>
struct Sample
{
    unsigned int hour:5;
    unsigned int minute:6;
    unsigned int second:6;
};
void main()
{
    struct Sample uni={10,24,36};
    printf("\nHour    : %u", uni.hour);
    printf("\nMinute  : %u", uni.minute);
    printf("\nSeconds : %u", uni.second);
}