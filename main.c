#include "inverted.h"

int update_flag;
int first_create;

int main(int argc, char *argv[])
{
	F_node *head = NULL;
	M_node *HT[27];

	//initiaaly HT all pointers making NULL
	
	for(int i = 0; i < 27; i++)
	{
		HT[i] = NULL;
	}

	//Validate_files
	
	if(argc == 1)
	{
		printf("\n----------------------------------------------\n");
		printf("ERROR: No input files provided!\n");
		printf("Usage: ./a.out <file1.txt> <file2.txt> ...\n");
		printf("Example: ./a.out file1.txt file2.txt\n");
		printf("-------------------------------------------------\n");

		return FAILURE;
	}

	validate_files(argv, &head);

	int option;

	do
	{
		printf("==============================================\n");
		printf("1. Create Databse\n2. Display Database\n3. Search Databse\n4. Save Datbase\n5. Update Database\n6. Exit\n");
		printf("Enter the choice : ");
		scanf("%d", &option);

		switch(option)
		{
			case 1 : if(first_create == 0)
				 {
					 create_database(HT, head);
					 first_create = 1;
				 }
				 else
				 {
					   printf("Database has already been created!\n");
				 }
				 break;

			case 2 : if(first_create == 0)
				 {
					  printf("Error: Please create the database first!\n");
                			  break;
				 }

				 display_database(HT);

				 break;

			case 3 : if(first_create == 0)
                                 {
                                         printf("Error: Please create the database first!\n");
                			 break;

                                 }

                                 search_database(HT);

                                 break;

			case 4 : if(first_create == 0)
                                 {
                                         printf("Error: Please create the database first!\n");
                			 break;
                                 }

                                 save_database(HT);

                                 break;

			case 5 : 
				 update_flag = 1;
				 if(first_create == 0)
                                 {
                                          printf("Error: Please create the database first!\n");
                			  break;
                                 }

                                 update_database(HT, &head);

                                 break;

			case 6 :  printf("Thank you for using the Inverted Search Database!\n");
        			  printf("Exiting the program...\n");
				 break;

			default :  printf("Invalid choice! Please enter a number between 1 and 6.\n");

		}

	}while(option != 6);

	return 0;
}
	
