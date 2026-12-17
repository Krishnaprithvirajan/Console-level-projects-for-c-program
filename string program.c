#include <stdio.h>

int main()
{
    char mobile[]="987654321";
    printf("%s\n",mobile);
    printf("%c\n",mobile[0]);
    printf("%d\n",mobile[0]-'0');
    printf("%d\n",mobile[0]+mobile[1]);
}