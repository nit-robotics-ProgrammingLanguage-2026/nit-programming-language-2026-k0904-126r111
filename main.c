#include <stdio.h>

int main(void)
{
    char text[100];
    int index;

    scanf("%99s", text);

    for (index = 0; text[index] != '\0'; index++)
    {
        // ASCIIコードの差32を引いて大文字に変換する
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= 32;
        }
        // ASCIIコードの差32を足して小文字に変換する
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += 32;
        }
    }

    printf("%s\n", text);

    return 0;
}
