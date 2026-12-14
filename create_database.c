
#include "inverted.h"

void create_database(M_node *HT[], F_node *head)
{
        F_node *f_temp = head;

        // Display connected input files
        printf("\nINPUT FILES:\n\n");

        while(f_temp != NULL)
        {
                printf("%s", f_temp->f_name);

                if(f_temp->link != NULL)
                {
                        printf(" --> ");
                }

                f_temp = f_temp->link;
        }

        printf(" --> NULL\n");

        // Reset pointer
        f_temp = head;

        int success_count = 0;

        // Traverse input file list
        while(f_temp != NULL)
        {
                // Open the current input file
                FILE *fp = fopen(f_temp->f_name, "r");

                if(fp == NULL)
                {
                        printf("Unable to open the %s file\n",
                               f_temp->f_name);

                        f_temp = f_temp->link;
                        continue;
                }

                printf("\n%s --> File opened successfully\n",
                       f_temp->f_name);

                success_count++;

                char word[25];

                // Read words from the current file
                while(fscanf(fp, "%24s", word) == 1)
                {
                        if(insert_word(HT, word, f_temp->f_name) == FAILURE)
                        {
                                printf("Insertion failed for word: %s\n",
                                       word);

                                fclose(fp);
                                return;
                        }
                }

                fclose(fp);

                f_temp = f_temp->link;
        }

        printf("\n=========================================\n");

        printf("Total files connected   : %d\n", success_count);

        if(success_count > 0)
                printf("Database created successfully!\n");
        else
                printf("No files were successfully opened!\n");

        printf("=============================================\n");
}

