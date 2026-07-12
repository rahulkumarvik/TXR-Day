#include <stdio.h>
int main()
{

#define DEBUG
int DEBUG =1;
// Check if DEBUG is defined
#ifdef DEBUG
    printf("Debugging is enabled");
#endif

    return 0;
}
