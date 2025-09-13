

#include <stdio.h>

int main(int argc, const char * argv[]) {
    int x,y;
    printf("enter 1st number=");
    scanf("%d",&x);
    printf("Enter 2nd number=");
    scanf("%d", &y);
    x=x+y;
    y=x-y;
    x=x-y;
    printf("1st and 2nd numbers are now = %d and %d",x,y);
    
    return 0;
}
