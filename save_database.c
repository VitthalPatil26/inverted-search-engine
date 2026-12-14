#include "inverted.h"

void save_database(M_node *HT[])
{

	FILE *fp = fopen("backup_database.txt", "w");

	if(fp == NULL)
	{
		printf("Unable to open backup_database.txt\n");
		return;
	}

	for(int i = 0; i < 27; i++)
	{
		M_node *main_temp = HT[i];

		while(main_temp != NULL)
		{
			fprintf(fp, "#%d#%s::%d#", i, main_temp->word, main_temp->file_count);

			S_node *sub_temp = main_temp->sub_link;

			while(sub_temp != NULL)
			{
				fprintf(fp, "%s:%d", sub_temp->filename, sub_temp->word_count);

				if(sub_temp->sub_link != NULL)
					fprintf(fp, ",");

				sub_temp = sub_temp->sub_link;

			}

			fprintf(fp, "#\n");

			main_temp = main_temp->main_link;

		}

	}

	fclose(fp);

	printf("Database saved successfully in backup_database\n");

}
