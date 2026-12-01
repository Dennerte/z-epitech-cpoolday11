/*
** EPITECH PROJECT, 2025
** my_getnbr.c
** File description:
** Finds number in an string and prints this
*/

int my_getnbr(char const *str)
{
    int count = 0;
    int x = 1;
    int num = 0;
    int num1 = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        count++;
    }
    for (; count > 0; count--) {
        num = (int)str[count -1] - '0';
        num *= x;
        num1 += num;
        x *= 10;
    }
    return num1;
}
