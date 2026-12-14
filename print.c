#include "inverted.h"

int print_filenames(F_node *head)
{

	F_node *temp = head;
	int count = 1;

	if(head == NULL)
	{
		printf("\nNo valid files available!\n");
		return FAILURE;
	}

	printf("\n==========================================\n");
	printf("              VALIDATED FILES               \n");
	printf("\n==========================================\n");


	while(temp != NULL)
	{
		printf("%d. %s\n", count, temp->f_name);
		count++;
		temp = temp->link;
	}

	printf("===========================================\n");
	printf("Total files: %d\n", count - 1);
	printf("===========================================\n");

	return SUCCESS;
}
