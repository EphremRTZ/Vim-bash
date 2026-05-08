/*
 ** EPITECH PROJECT, 2026
 ** Piscine 42
 **
 ** File description:
 ** C-Ex 1: Afficher un caractère
 */



#include <unistd.h>

int main(void)
{
	int i;
	i  = 0;

		while ( i < 5) 
		{
			write (1, "a\n",  2);
			i++;
		}

	return (0);
}
