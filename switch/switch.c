#include <stdio.h>

int main() {
    char color = 'A';
    switch (color)
    {
    case 'V':
        printf("Exito\n");
        break;
    
    case 'A':
        printf("Advertencia\n");
        break;
    
    default:
        printf("Error\n");
        break;
    }
}