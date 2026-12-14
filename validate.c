#include "inverted.h"

void validate_files(char *argv[], F_node **head)
{
	int i = 1;
	int valid_count = 0;

	printf("\n=============================================\n");
	printf("         FILE VALIDATION STARTED         \n");
	printf("==============================================\n");

	while(argv[i] != NULL)
	{
		char *filename = argv[i];
		FILE *fptr;

		printf("\nChecking file name : %s\n", filename);

		//1. Check .txt extension

		char *txt = strrchr(filename, '.');

		if(txt == NULL || strcmp(txt, ".txt") != 0)
		{
			printf("[ERROR] Invalid file extension: %s\n", filename);
			printf("Only .txt files are allowed.\n");
			i++;
			continue;
		}

		//2. check duplicate filename

		if(check_duplicates(*head, filename) == SUCCESS)
		{
			printf("[ERROR] Duplicate file: %s\n", filename);
			i++;
			continue;
		}

		//3. check filename length

		if(strlen(filename) >= 20)
		{
			printf("[ERROR] Filename is too long: %s\n", filename);
			i++;
			continue;
		}

		//4. Check whether file exists

		fptr = fopen(filename, "r");

		if(fptr == NULL)
		{
			printf("[ERROR] File does not exist: %s\n", filename);
			i++;
			continue;
		}

		//5. Check whether file is empty

		if(fgetc(fptr) == EOF)
		{
			if(ferror(fptr))
			{
				printf("[ERROR] Unable to read file: %s\n", filename);
			}

			else
			{
				printf("[ERROR] File is empty: %s\n", filename);
			}

			fclose(fptr);
			i++;
			continue;
		}

		fclose(fptr);

		//6. Insert valid filename into linked list
		if(insert_last(head, filename) == SUCCESS)
		{
			printf("[SUCCESS] File validated: %s\n", filename);
			valid_count++;
		}

		else
		{
			printf("[ERROR] Unable to insert file: %s\n", filename);
		}

		i++;

	}

	printf("\n===============================================\n");
	printf("            FILE VALIDATION COMPLETED            \n");
	printf("================================================\n");

	printf("Total valid files: %d\n", valid_count);

	if(valid_count == 0)
	{
		printf("[WARNING] No valid input files available!\n");
	}
	else
	{
		printf("[SUCCESS] Ready to create the database.\n");
	}

	printf("================================================\n");

}

