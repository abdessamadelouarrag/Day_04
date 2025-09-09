#include <stdio.h>
//#include <string.h>

int main(){

    char word[100];
    int tmp;

    printf("entrer:\n");
    scanf("%s", word);

    //int n = strlen(word) ;
    int n = 0;

    while (word[n] != '\0')
    {
        n++;
    }

    for (int i = 0; i < n ; i++)
    {
        for (int j = 0; j < n - 1 ; j++)
        {
            if (word[j] > word[j+1])
            {
                tmp = word[j];
                word[j] = word[j+1];
                word[j+1] = tmp;
            } 
        }  
    }
    printf("par order: %s", word);

    return 0;
}

