#include <stdio.h>

int main(void)
{
    char name[50];

    printf("Как Вас зовут? ");

    if (scanf("%49s", name) == 1)
    {
        if (name[0] >= 'a' && name[0] <= 'z')
        {
            name[0] = name[0] - 32;
        }
        else if ((unsigned char) name[0] == 0xD0 &&
                 (unsigned char) name[1] >= 0xB0 &&
                 (unsigned char) name[1] <= 0xBF)
        {
            name[1] = name[1] - 32;
        }
        else if ((unsigned char) name[0] == 0xD1 &&
                 (unsigned char) name[1] >= 0x80 &&
                 (unsigned char) name[1] <= 0x8F)
        {
            name[0] = 0xD0;
            name[1] = name[1] + 32;
        }

        printf("Привет, %s\n", name);
    }
    else
    {
        return 1;
    }

    return 0;
}
