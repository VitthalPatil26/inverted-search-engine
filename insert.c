#include "inverted.h"

int insert_last(F_node **head, char *f_name)
{

	F_node *new = malloc(sizeof(F_node));

	if(new == NULL)
	{
		return FAILURE;
	}

	strcpy(new->f_name, f_name);

	new->link = NULL;

	if(*head == NULL)
	{
		*head = new;
		return SUCCESS;
	}

	//Traverse to the last node
	F_node *temp = *head;

	while(temp->link != NULL)
	{
		temp = temp->link;
	}

	//Attach new node
	
	temp->link = new;

	return SUCCESS;
}
