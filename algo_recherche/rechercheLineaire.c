#include <stdio.h>

int main(){
    
    int nb[] = {2,3,5,9,8};

    int n;
    int s;
    int found = 0;

    n = sizeof(nb)/sizeof(nb[0]);


    printf("entrer un nombre :\n");
    scanf("%d", &s);

    for (int i = 0; i < n; i++)
    {
        if (s == nb[i])
        {
            printf("l'element est trouve\n");
            found = 1;
        }
    }
    if (found != 1)
    {
        printf("l'element est non trouve !!!\n");
    }
}