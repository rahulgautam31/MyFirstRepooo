#include<stdio.h>
struct xyz
{
    int x;
    char y; 
    float z;
};
int main()
{
    struct xyz A;
    A.x=15;
    A.y='A';
    A.z=5.5;
     printf("%s",A.y);
     
    return 0;
}