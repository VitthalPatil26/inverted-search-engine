
#include "inverted.h"

void display_database(M_node *head[])
{
    printf("\nINDEX   WORD        FILE_COUNT   FILE_NAME   WORD_COUNT\n");

    for(int i = 0; i < 27; i++)
    {
        M_node *temp = head[i];

        while(temp != NULL)
        {
            S_node *sub_temp = temp->sub_link;

            int first = 1;

            while(sub_temp != NULL)
            {
                if(first)
                {
                    printf("%-8d%-12s%-13d",
                           i,
                           temp->word,
                           temp->file_count);

                    first = 0;
                }
                else
                {
                    printf("%-33s", "");
                }

                printf("%-12s%d\n",
                       sub_temp->filename,
                       sub_temp->word_count);

                sub_temp = sub_temp->sub_link;
            }

            temp = temp->main_link;
        }
    }
}

