#include <stdio.h>
#include <stdlib.h>

int main()
{
    for(int i=5;i>=1;i--){
        for(int x=1;x<i;x++){
            printf(" ");
            }
             for(int y=1;y<=6-i;y++){
                printf("* ");
             }
             printf("\n");
        }

system("pause");
    return 0;
}
