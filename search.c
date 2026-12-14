
#include "inverted.h"

void search_database(M_node *HT[])
{
        char word[20];
        int index, found = 0;

        printf("Enter the word to search: ");
        scanf("%19s", word);

        // Calculate hash index
        index = get_index(word);

        // Access the corresponding hash index
        M_node *temp = HT[index];

        // Traverse M_node linked list
        while(temp != NULL)
        {
                if(strcmp(temp->word, word) == 0)
                {
                        found = 1;

                        printf("\nWord '%s' found in database.\n", word);
                        printf("File count: %d\n", temp->file_count);

                        // Traverse S_node linked list
                        S_node *sub = temp->sub_link;

                        while(sub != NULL)
                        {
                                printf("File name: %s\n", sub->filename);
                                printf("Word count: %d\n", sub->word_count);

                                sub = sub->sub_link;
                        }

                        break;
                }

                temp = temp->main_link;
        }

        if(found == 0)
        {
                printf("\nWord '%s' not found in database.\n", word);
        }
}

