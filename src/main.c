#include <stdio.h>
#include "bankers.h"

int main(void)
{
    int choice;

    do
    {
        printf("\n====================================\n");
        printf("         DEADLOCK TOOLKIT\n");
        printf("====================================\n");

        printf("1. Banker's Algorithm (Safety Check)\n");
        printf("2. Resource Request Simulator\n");
        printf("3. Deadlock Detection\n");
        printf("4. Resource Allocation Graph\n");
        printf("5. Load Sample Scenario\n");
        printf("6. Load Scenario From File\n");
        printf("7. Exit\n");

        printf("------------------------------------\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input! Please enter a number.\n");

            while (getchar() != '\n');

            choice = 0;
            continue;
        }

        switch (choice)
        {
            case 1:
   		 bankers_safety_check();
   		 break;

            case 2:
                bankers_resource_request();
                break;

            case 3:
                deadlock_detection();
                break;

            case 4:
                resource_allocation_graph();
                break;

            case 5:
                bankers_load_sample_scenario();
                break;

            case 6:
                bankers_file_input();
                break;
           
            case 7:
               printf("Exiting Deadlock Toolkit. Goodbye!\n");
                 break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}
