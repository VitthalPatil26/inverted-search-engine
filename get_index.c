#include "inverted.h"

int get_index(char *word)
{
	if((word[0] >= 'a' && word[0] <= 'z') || (word[0] >= 'A' && word[0] <= 'Z'))
	{

		if(word[0] >= 'A' && word[0] <= 'Z')
		{
			return word[0] - 'A';
		}

		return word[0] - 'a';
	}

	return 26;
}
