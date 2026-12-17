#include <cs50.h>
#include <stdio.h>

void row(int h);

int main(void)
{
    int height;
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1);
    row(height);
}

void row(int h)
{
    int idk = h - 1;
    for (int i = 1; i <= h; i++) // total times (height)
    {
        for (int k = 0; k < idk; k++) // for the blank
        {
            printf(" ");
        }
        for (int j = 0; j < i; j++) // for the #
        {
            printf("#");
        }
        printf("  ");
        for (int l = 0; l < i; l++)
        {
            printf("#");
        }
        idk--;
        printf("\n");
    }
}
