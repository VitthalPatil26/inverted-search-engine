#include "inverted.h"

int insert_word(M_node *HT[], char *word, char *filename)
{
        int index = get_index(word);

        if(index < 0 || index >= 27)
                return FAILURE;

        M_node *m_temp = HT[index];
        M_node *m_prev = NULL;

        // Search for the word
        while(m_temp != NULL)
        {
                if(strcmp(m_temp->word, word) == 0)
                        break;

                m_prev = m_temp;
                m_temp = m_temp->main_link;
        }

        // Create main node if word does not exist
        if(m_temp == NULL)
        {
                M_node *new = malloc(sizeof(M_node));

                if(new == NULL)
                        return FAILURE;

                strcpy(new->word, word);
                new->file_count = 0;
                new->sub_link = NULL;
                new->main_link = NULL;

                if(HT[index] == NULL)
                        HT[index] = new;
                else
                        m_prev->main_link = new;

                m_temp = new;
        }

        S_node *s_temp = m_temp->sub_link;
        S_node *s_prev = NULL;

        // Search for filename
        while(s_temp != NULL)
        {
                if(strcmp(s_temp->filename, filename) == 0)
                        break;

                s_prev = s_temp;
                s_temp = s_temp->sub_link;
        }

        // Increment word count if filename exists
        if(s_temp != NULL)
        {
                s_temp->word_count++;
        }
        else
        {
                S_node *new = malloc(sizeof(S_node));

                if(new == NULL)
                        return FAILURE;

                strcpy(new->filename, filename);
                new->word_count = 1;
                new->sub_link = NULL;

                if(m_temp->sub_link == NULL)
                        m_temp->sub_link = new;
                else
                        s_prev->sub_link = new;

                m_temp->file_count++;
        }

        return SUCCESS;
}
