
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
        printf("3. Resource Request From File\n");
        printf("4. Deadlock Detection\n");
        printf("5. Resource Allocation Graph\n");
        printf("6. Load Sample Scenario\n");
        printf("7. Load Scenario From File\n");
        printf("8. Deadlock Detection From File\n");
        printf("9. Exit\n");

        printf("------------------------------------\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            int ch;

            if (feof(stdin))
            {
                printf("\nInput ended. Exiting program.\n");
                break;
            }

            printf("Invalid input! Please enter a number.\n");

            while ((ch = getchar()) != '\n' && ch != EOF);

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
                bankers_resource_request_file_input();
                break;

            case 4:
                deadlock_detection();
                break;

            case 5:
                resource_allocation_graph();
                break;

            case 6:
                bankers_load_sample_scenario();
                break;

            case 7:
                bankers_file_input();
                break;

            case 8:
                deadlock_detection_file_input();
                break;

            case 9:
                printf("Exiting Deadlock Toolkit. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 9);

    return 0;
}

