
#include "inverted.h"

int update_database(M_node *HT[], F_node **head)
{
        char filename[256];

        printf("\nEnter the filename to update: ");
        scanf("%255s", filename);

        // 1. Check file extension
        char *ext = strrchr(filename, '.');

        if(ext == NULL || strcmp(ext, ".txt") != 0)
        {
                printf("Invalid file extension! Only .txt files are allowed.\n");
                return FAILURE;
        }

        // 2. Check duplicate filename
        if(check_duplicates(*head, filename) == SUCCESS)
        {
                printf("Error: File already exists in the database!\n");
                return FAILURE;
        }

        // 3. Validate the new file using existing function
        char *args[] = {"update", filename, NULL};

        validate_files(args, head);

        // Check whether validation successfully added the file
        if(check_duplicates(*head, filename) == FAILURE)
        {
                printf("File validation failed!\n");
                return FAILURE;
        }

        // 4. Open the newly added file
        FILE *fp = fopen(filename, "r");

        if(fp == NULL)
        {
                printf("Unable to open %s\n", filename);
                return FAILURE;
        }

        printf("\n%s opened successfully!\n", filename);

        // 5. Read words and insert into existing database
        char word[25];

        while(fscanf(fp, "%24s", word) == 1)
        {
                if(insert_word(HT, word, filename) == FAILURE)
                {
                        printf("Insertion failed for word: %s\n", word);
                        fclose(fp);
                        return FAILURE;
                }
        }

        fclose(fp);

        // 6. Display updated file list
        printf("\nDatabase updated successfully!\n");

        print_filenames(*head);

        return SUCCESS;
}

