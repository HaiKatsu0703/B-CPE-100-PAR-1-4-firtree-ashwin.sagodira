/*
** EPITECH PROJECT, 2020
** three
** File description:
** RUSH!
*/
#include <stdio.h>

void tree(int size)
{
    int star = 1;
    int sp = 3;
    int tmp = sp;
    for (int i = 1; i < size; i++)
    {
        tmp++;
        sp = sp + tmp;
        sp--;
    }
    int t = size;
    int row = 4;
    int spt = (sp - (size/2));
    if ((t % 2) == 0)
    {
        t++;
    }
    for (int i = 0; i < size; i++)
    {
        for (int k = 0; k < row; k++)
        {
            for (int j = 0; j < sp; j++)
            {
                my_putchar(' ');
            }
            for (int j = 0; j < star; j++)
            {
                my_putchar(42);
            }
            star = star + 2;
            sp--;
            my_putchar('\n');
        }
        star = star - 4;
        sp = sp + 2;
        row++;

    }
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < spt; j++)
        {
            my_putchar(' ');
        }
        for (int j = 0; j < t; j++)
        {
            my_putchar('|');
        }
        my_putchar('\n');
    }
}      
    
    
        
        
    

    
