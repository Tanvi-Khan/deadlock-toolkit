#include <stdio.h>

static int run_safety_algorithm(int processes, int resources,
                                int allocation[processes][resources],
                                int maximum[processes][resources],
                                int available[resources],
                                int display_matrices)
{
    int need[processes][resources];
    int work[resources];
    int finish[processes];
    int safeSequence[processes];

    // Calculate Need Matrix
    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            need[i][j] = maximum[i][j] - allocation[i][j];
        }
    }

    // Display Matrices (Optional)
    if (display_matrices == 1)
    {
        // Display Allocation Matrix
        printf("\n--- Allocation Matrix ---\n");

        for (int i = 0; i < processes; i++)
        {
            printf("P%d\t", i);

            for (int j = 0; j < resources; j++)
            {
                printf("%d\t", allocation[i][j]);
            }

            printf("\n");
        }

        // Display Maximum Matrix
        printf("\n--- Maximum Matrix ---\n");

        for (int i = 0; i < processes; i++)
        {
            printf("P%d\t", i);

            for (int j = 0; j < resources; j++)
            {
                printf("%d\t", maximum[i][j]);
            }

            printf("\n");
        }

        // Display Need Matrix
        printf("\n--- Need Matrix ---\n");

        for (int i = 0; i < processes; i++)
        {
            printf("P%d\t", i);

            for (int j = 0; j < resources; j++)
            {
                printf("%d\t", need[i][j]);
            }

            printf("\n");
        }

        // Display Available Resources
        printf("\n--- Available Resources ---\n");

        for (int j = 0; j < resources; j++)
        {
            printf("%d\t", available[j]);
        }

        printf("\n");
    }

    // Initialize Work and Finish
    for (int j = 0; j < resources; j++)
    {
        work[j] = available[j];
    }

    for (int i = 0; i < processes; i++)
    {
        finish[i] = 0;
    }

        if (display_matrices == 1)
    {
        printf("\n--- Initial Work and Finish ---\n");

        printf("Work: ");
        for (int j = 0; j < resources; j++)
        {
            printf("%d ", work[j]);
        }

        printf("\nFinish: ");
        for (int i = 0; i < processes; i++)
        {
            printf("%d ", finish[i]);
        }

        printf("\n");
    }

    // Safety Algorithm
    int count = 0;

    while (count < processes)
    {
        int foundProcess = 0;

        for (int i = 0; i < processes; i++)
        {
            if (finish[i] == 0)
            {
                int canFinish = 1;

                for (int j = 0; j < resources; j++)
                {
                    if (need[i][j] > work[j])
                    {
                        canFinish = 0;
                        break;
                    }
                }

                if (canFinish == 1)
                {
                    for (int j = 0; j < resources; j++)
                    {
                        work[j] += allocation[i][j];
                    }

                    finish[i] = 1;
                    safeSequence[count] = i;
                    count++;
                    
                    if (display_matrices == 1)
                    {
                        printf("\nAfter P%d finishes:\n", i);

                        printf("Work: ");
                        for (int j = 0; j < resources; j++)
                        {
                            printf("%d ", work[j]);
                        }

                        printf("\nFinish: ");
                        for (int k = 0; k < processes; k++)
                        {
                            printf("%d ", finish[k]);
                        }

                        printf("\n");
                    }

                    foundProcess = 1;
                }
            }
        }

        if (foundProcess == 0)
        {
            break;
        }
    }

    // Display Result
    if (count == processes)
    {
        printf("\nSystem is in SAFE state.\n");
        printf("Safe Sequence: ");

        for (int i = 0; i < processes; i++)
        {
            printf("P%d", safeSequence[i]);

            if (i < processes - 1)
            {
                printf(" -> ");
            }
        }

        printf("\n");
        return 1;
    }
    else
    {
        printf("\nSystem is in UNSAFE state.\n");
        printf("No safe sequence exists.\n");
        return 0;
    }
}


// Banker's Algorithm - Manual Input
void bankers_safety_check(void)
{
    int processes, resources;

    printf("\n--- Banker's Algorithm ---\n");

    printf("Enter number of processes: ");

    if (scanf("%d", &processes) != 1)
    {
        printf("Error: Invalid process count.\n");
        return;
    }

    if (processes <= 0 || processes > 100)
    {
        printf("Error: Processes must be between 1 and 100.\n");
        return;
    }

    printf("Enter number of resource types: ");

    if (scanf("%d", &resources) != 1)
    {
        printf("Error: Invalid resource count.\n");
        return;
    }

    if (resources <= 0 || resources > 100)
    {
        printf("Error: Resources must be between 1 and 100.\n");
        return;
    }

    int allocation[processes][resources];
    int maximum[processes][resources];
    int available[resources];

    // Allocation Matrix Input
    printf("\n--- Allocation Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter allocation for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &allocation[i][j]) != 1)
              {
                 printf("Error: Invalid Allocation input.\n");
                 return;
              }

            if (allocation[i][j] < 0)
            {
                printf("Error: Allocation cannot be negative.\n");
                return;
            }
        }
    }

    // Maximum Matrix Input
    printf("\n--- Maximum Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter maximum for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &maximum[i][j]) != 1)
            {
                printf("Error: Invalid Maximum input.\n");
                return;
            }

            if (maximum[i][j] < allocation[i][j])
            {
                printf("Error: Maximum cannot be less than Allocation.\n");
                return;
            }
        }
    }

    // Available Resources Input
    printf("\nEnter available resources: ");

    for (int j = 0; j < resources; j++)
    {
        if (scanf("%d", &available[j]) != 1)
        {
            printf("Error: Invalid Available resource input.\n");
            return;
        }

        if (available[j] < 0)
        {
            printf("Error: Available resources cannot be negative.\n");
            return;
        }
    }

    run_safety_algorithm(
        processes, resources, allocation, maximum, available, 1
    );
}


// Load Sample Scenario
void bankers_load_sample_scenario(void)
{
    int processes = 5;
    int resources = 3;

    int allocation[5][3] = {
        {0, 1, 0},
        {2, 0, 0},
        {3, 0, 2},
        {2, 1, 1},
        {0, 0, 2}
    };

    int maximum[5][3] = {
        {7, 5, 3},
        {3, 2, 2},
        {9, 0, 2},
        {2, 2, 2},
        {4, 3, 3}
    };

    int available[3] = {3, 3, 2};

    printf("\n--- Sample Scenario Loaded ---\n");
    printf("Processes: 5\n");
    printf("Resource Types: 3\n");

    run_safety_algorithm(
        processes, resources, allocation, maximum, available, 1
    );
}


// Banker's Algorithm - File Input
void bankers_file_input(void)
{
    char filename[256];

    printf("Enter input file path: ");
    scanf("%255s", filename);

    FILE *file = fopen(filename, "r");

    if (file == NULL)
    {
        printf("Error: Could not open input file.\n");
        return;
    }

    int processes, resources;

    if (fscanf(file, "%d %d", &processes, &resources) != 2)
    {
        printf("Error: Invalid file format.\n");
        fclose(file);
        return;
    }

    if (processes <= 0 || processes > 100 ||
        resources <= 0 || resources > 100)
    {
        printf("Error: Invalid process or resource count.\n");
        fclose(file);
        return;
    }

    int allocation[processes][resources];
    int maximum[processes][resources];
    int available[resources];

    // Read Allocation Matrix
    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &allocation[i][j]) != 1 ||
                allocation[i][j] < 0)
            {
                printf("Error: Invalid Allocation Matrix.\n");
                fclose(file);
                return;
            }
        }
    }

    // Read Maximum Matrix
    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &maximum[i][j]) != 1 ||
                maximum[i][j] < allocation[i][j])
            {
                printf("Error: Invalid Maximum Matrix.\n");
                fclose(file);
                return;
            }
        }
    }

    // Read Available Resources
    for (int j = 0; j < resources; j++)
    {
        if (fscanf(file, "%d", &available[j]) != 1 ||
            available[j] < 0)
        {
            printf("Error: Invalid Available Resources.\n");
            fclose(file);
            return;
        }
    }

    fclose(file);

    printf("\n--- Scenario Loaded From File ---\n");
    printf("Processes: %d\n", processes);
    printf("Resource Types: %d\n", resources);

    run_safety_algorithm(
        processes, resources, allocation, maximum, available, 1
    );
}


// Resource Request Simulator
void bankers_resource_request(void)
{
    int processes = 5;
    int resources = 3;

    int allocation[5][3] = {
        {0, 1, 0},
        {2, 0, 0},
        {3, 0, 2},
        {2, 1, 1},
        {0, 0, 2}
    };

    int maximum[5][3] = {
        {7, 5, 3},
        {3, 2, 2},
        {9, 0, 2},
        {2, 2, 2},
        {4, 3, 3}
    };

    int available[3] = {3, 3, 2};
    int need[5][3];
    int request[3];
    int process;

    printf("\n--- Resource Request Simulator ---\n");
    printf("Sample Scenario Loaded.\n");

    printf("Enter process number (0-4): ");

    if (scanf("%d", &process) != 1)

    {
       printf("Error: Invalid process number.\n");
       return;
    }

    if (process < 0 || process >= processes)
    {
        printf("Error: Invalid process number.\n");
        return;
    }

    // Calculate Need
    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            need[i][j] = maximum[i][j] - allocation[i][j];
        }
    }

    // Request Input
    printf("Enter resource request for P%d: ", process);

    for (int j = 0; j < resources; j++)
    {
        if (scanf("%d", &request[j]) != 1)
        {
             printf("Error: Invalid resource request input.\n");
             return;
        }

        if (request[j] < 0)
        {
            printf("Error: Request cannot be negative.\n");
            return;
        }
    }

    // Check Request <= Need
    for (int j = 0; j < resources; j++)
    {
        if (request[j] > need[process][j])
        {
            printf("\nRequest denied: Exceeds maximum claim.\n");
            return;
        }
    }

    // Check Request <= Available
    for (int j = 0; j < resources; j++)
    {
        if (request[j] > available[j])
        {
            printf("\nRequest cannot be granted now.\n");
            printf("Insufficient available resources. Process must wait.\n");
            return;
        }
    }

    // Tentative Allocation
    for (int j = 0; j < resources; j++)
    {
        available[j] -= request[j];
        allocation[process][j] += request[j];
    }

    printf("\nChecking safety after tentative allocation...\n");

    // Safety Check
    int safe = run_safety_algorithm(
        processes, resources, allocation, maximum, available, 1
    );

    if (safe == 1)
    {
        printf("\nRequest GRANTED to P%d.\n", process);
    }
    else
    {
        // Rollback
        for (int j = 0; j < resources; j++)
        {
            available[j] += request[j];
            allocation[process][j] -= request[j];
        }

        printf("\nRequest DENIED.\n");
        printf("Unsafe state detected. Allocation rolled back.\n");

        printf("\n--- Restored Original State ---\n");

        run_safety_algorithm(
            processes, resources, allocation, maximum, available, 0
        );
    }
}

// Resource Request From File
void bankers_resource_request_file_input(void)
{
    int processes, resources;
    char filename[256];

    printf("\n--- Resource Request From File ---\n");
    printf("Enter input file path: ");
    scanf("%255s", filename);

    FILE *file = fopen(filename, "r");

    if (file == NULL)
    {
        printf("Error: Cannot open file.\n");
        return;
    }

    if (fscanf(file, "%d %d", &processes, &resources) != 2 ||
        processes <= 0 || resources <= 0 ||
        processes > 100 || resources > 100)
    {
        printf("Error: Invalid process or resource count.\n");
        fclose(file);
        return;
    }

    int allocation[processes][resources];
    int maximum[processes][resources];
    int available[resources];
    int need[processes][resources];
    int request[resources];
    int process;

    printf("Reading Allocation Matrix...\n");

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &allocation[i][j]) != 1 ||
                allocation[i][j] < 0)
            {
                printf("Error: Invalid Allocation matrix.\n");
                fclose(file);
                return;
            }
        }
    }

    printf("Reading Maximum Matrix...\n");

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &maximum[i][j]) != 1 ||
                maximum[i][j] < allocation[i][j])
            {
                printf("Error: Invalid Maximum matrix.\n");
                fclose(file);
                return;
            }

            need[i][j] = maximum[i][j] - allocation[i][j];
        }
    }

    printf("Reading Available Vector...\n");

    for (int j = 0; j < resources; j++)
    {
        if (fscanf(file, "%d", &available[j]) != 1 ||
            available[j] < 0)
        {
            printf("Error: Invalid Available vector.\n");
            fclose(file);
            return;
        }
    }

    printf("Reading Process Number...\n");

    if (fscanf(file, "%d", &process) != 1 ||
        process < 0 || process >= processes)
    {
        printf("Error: Invalid process number.\n");
        fclose(file);
        return;
    }

    printf("Reading Request Vector...\n");

    for (int j = 0; j < resources; j++)
    {
        if (fscanf(file, "%d", &request[j]) != 1 ||
            request[j] < 0)
        {
            printf("Error: Invalid Request vector.\n");
            fclose(file);
            return;
        }
    }

    fclose(file);

    // Check Request <= Need
    for (int j = 0; j < resources; j++)
    {
        if (request[j] > need[process][j])
        {
            printf("\nRequest denied: Exceeds maximum claim.\n");
            return;
        }
    }

    // Check Request <= Available
    for (int j = 0; j < resources; j++)
    {
        if (request[j] > available[j])
        {
            printf("\nRequest cannot be granted now.\n");
            printf("Insufficient available resources. Process must wait.\n");
            return;
        }
    }

    // Tentative Allocation
    for (int j = 0; j < resources; j++)
    {
        available[j] -= request[j];
        allocation[process][j] += request[j];
    }

    printf("\nChecking safety after tentative allocation...\n");

    int safe = run_safety_algorithm(
        processes, resources, allocation, maximum, available, 1
    );

    if (safe == 1)
    {
        printf("\nRequest GRANTED to P%d.\n", process);
    }
    else
    {
        // Rollback
        for (int j = 0; j < resources; j++)
        {
            available[j] += request[j];
            allocation[process][j] -= request[j];
        }

        printf("\nRequest DENIED.\n");
        printf("Unsafe state detected. Allocation rolled back.\n");

        printf("\n--- Restored Original State ---\n");

        run_safety_algorithm(
            processes, resources, allocation, maximum, available, 0
        );
    }
}

// Deadlock Detection Algorithm
void deadlock_detection(void)
{
    int processes, resources;

    printf("\n--- Deadlock Detection ---\n");

    printf("Enter number of processes: ");

    if (scanf("%d", &processes) != 1 || processes <= 0 || processes > 100)
    {
        printf("Error: Processes must be between 1 and 100.\n");
        return;
    }

    printf("Enter number of resource types: ");

    if (scanf("%d", &resources) != 1 || resources <= 0 || resources > 100)
    {
        printf("Error: Resources must be between 1 and 100.\n");
        return;
    }

    int allocation[processes][resources];
    int request[processes][resources];
    int available[resources];
    int work[resources];
    int finish[processes];

    // Allocation Matrix Input
    printf("\n--- Allocation Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter allocation for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &allocation[i][j]) != 1)
            {
                printf("Error: Invalid Allocation input.\n");
                return;
            }

            if (allocation[i][j] < 0)
            {
                printf("Error: Allocation cannot be negative.\n");
                return;
            }
        }
    }

    // Request Matrix Input
    printf("\n--- Request Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter request for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &request[i][j]) != 1)
            {
                 printf("Error: Invalid Request input.\n");
                 return;
            }

            if (request[i][j] < 0)
            {
                printf("Error: Request cannot be negative.\n");
                return;
            }
        }
    }

    // Available Resources Input
    printf("\nEnter available resources: ");

    for (int j = 0; j < resources; j++)
    {
        if (scanf("%d", &available[j]) != 1)
        {
           printf("Error: Invalid Available resource input.\n");
           return;
        }

        if (available[j] < 0)
        {
            printf("Error: Available resources cannot be negative.\n");
            return;
        }
    }

    // Initialize Work
    for (int j = 0; j < resources; j++)
    {
        work[j] = available[j];
    }

    // Initialize Finish
    for (int i = 0; i < processes; i++)
    {
        int hasAllocation = 0;

        for (int j = 0; j < resources; j++)
        {
            if (allocation[i][j] > 0)
            {
                hasAllocation = 1;
                break;
            }
        }

        finish[i] = (hasAllocation == 0) ? 1 : 0;
    }

    // Deadlock Detection Algorithm
    int foundProcess;

    do
    {
        foundProcess = 0;

        for (int i = 0; i < processes; i++)
        {
            if (finish[i] == 0)
            {
                int canFinish = 1;

                for (int j = 0; j < resources; j++)
                {
                    if (request[i][j] > work[j])
                    {
                        canFinish = 0;
                        break;
                    }
                }

                if (canFinish == 1)
                {
                    for (int j = 0; j < resources; j++)
                    {
                        work[j] += allocation[i][j];
                    }

                    finish[i] = 1;
                    foundProcess = 1;
                }
            }
        }

    } while (foundProcess == 1);

    // Display Result
    int deadlockCount = 0;

    printf("\n--- Deadlock Detection Result ---\n");

    for (int i = 0; i < processes; i++)
    {
        if (finish[i] == 0)
        {
            printf("P%d is DEADLOCKED.\n", i);
            deadlockCount++;
        }
    }

    if (deadlockCount == 0)
    {
        printf("No deadlock detected.\n");
    }
    else
    {
        printf("Total deadlocked processes: %d\n", deadlockCount);
    }
}

// Deadlock Detection From File
void deadlock_detection_file_input(void)
{
    int processes, resources;
    char filename[256];

    printf("\n--- Deadlock Detection From File ---\n");
    printf("Enter input file path: ");
    scanf("%255s", filename);

    FILE *file = fopen(filename, "r");

    if (file == NULL)
    {
        printf("Error: Cannot open file.\n");
        return;
    }

    if (fscanf(file, "%d %d", &processes, &resources) != 2 ||
        processes <= 0 || resources <= 0 ||
        processes > 100 || resources > 100)
    {
        printf("Error: Invalid process or resource count.\n");
        fclose(file);
        return;
    }

    int allocation[processes][resources];
    int request[processes][resources];
    int available[resources];
    int work[resources];
    int finish[processes];

    printf("Reading Allocation Matrix...\n");

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &allocation[i][j]) != 1 ||
                allocation[i][j] < 0)
            {
                printf("Error: Invalid Allocation matrix.\n");
                fclose(file);
                return;
            }
        }
    }

    printf("Reading Request Matrix...\n");

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            if (fscanf(file, "%d", &request[i][j]) != 1 ||
                request[i][j] < 0)
            {
                printf("Error: Invalid Request matrix.\n");
                fclose(file);
                return;
            }
        }
    }

    printf("Reading Available Vector...\n");

    for (int j = 0; j < resources; j++)
    {
        if (fscanf(file, "%d", &available[j]) != 1 ||
            available[j] < 0)
        {
            printf("Error: Invalid Available vector.\n");
            fclose(file);
            return;
        }

        work[j] = available[j];
    }

    fclose(file);

    for (int i = 0; i < processes; i++)
    {
        int hasAllocation = 0;

        for (int j = 0; j < resources; j++)
        {
            if (allocation[i][j] > 0)
            {
                hasAllocation = 1;
                break;
            }
        }

        finish[i] = (hasAllocation == 0) ? 1 : 0;
    }

    int progress;

    do
    {
        progress = 0;

        for (int i = 0; i < processes; i++)
        {
            if (finish[i] == 0)
            {
                int canFinish = 1;

                for (int j = 0; j < resources; j++)
                {
                    if (request[i][j] > work[j])
                    {
                        canFinish = 0;
                        break;
                    }
                }

                if (canFinish)
                {
                    for (int j = 0; j < resources; j++)
                    {
                        work[j] += allocation[i][j];
                    }

                    finish[i] = 1;
                    progress = 1;
                }
            }
        }

    } while (progress);

    int deadlockCount = 0;

    printf("\n--- Deadlock Detection Result ---\n");

    for (int i = 0; i < processes; i++)
    {
        if (finish[i] == 0)
        {
            printf("P%d is DEADLOCKED.\n", i);
            deadlockCount++;
        }
    }

    if (deadlockCount == 0)
    {
        printf("No deadlock detected.\n");
    }
    else
    {
        printf("Total deadlocked processes: %d\n", deadlockCount);
    }
}

// Resource Allocation Graph
void resource_allocation_graph(void)
{
    int processes, resources;

    printf("\n--- Resource Allocation Graph ---\n");

    printf("Enter number of processes: ");

    if (scanf("%d", &processes) != 1 || processes <= 0 || processes > 100)
    {
      printf("Error: Processes must be between 1 and 100.\n");
      return;
    }

    printf("Enter number of resource types: ");

    if (scanf("%d", &resources) != 1 || resources <= 0 || resources > 100)
    {
      printf("Error: Resources must be between 1 and 100.\n");
      return;
    }

    int allocation[processes][resources];
    int request[processes][resources];

    // Allocation Matrix Input
    printf("\n--- Allocation Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter allocation for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &allocation[i][j]) != 1)
            {
                 printf("Error: Invalid Allocation input.\n");
                 return;
            }

            if (allocation[i][j] < 0)
            {
                printf("Error: Allocation cannot be negative.\n");
                return;
            }
        }
    }

    // Request Matrix Input
    printf("\n--- Request Matrix Input ---\n");

    for (int i = 0; i < processes; i++)
    {
        printf("Enter request for P%d: ", i);

        for (int j = 0; j < resources; j++)
        {
            if (scanf("%d", &request[i][j]) != 1)
            {
                 printf("Error: Invalid Request input.\n");
                 return;
            }

            if (request[i][j] < 0)
            {
                printf("Error: Request cannot be negative.\n");
                return;
            }
        }
    }

    // Display Resource Allocation Graph
    printf("\n--- Resource Allocation Graph Edges ---\n");

    printf("\nAllocation Edges:\n");

    int allocationCount = 0;

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            for (int k = 0; k < allocation[i][j]; k++)
            {
                printf("R%d -> P%d\n", j, i);
                allocationCount++;
            }
        }
    }

    if (allocationCount == 0)
    {
        printf("No allocation edges.\n");
    }

    printf("\nRequest Edges:\n");

    int requestCount = 0;

    for (int i = 0; i < processes; i++)
    {
        for (int j = 0; j < resources; j++)
        {
            for (int k = 0; k < request[i][j]; k++)
            {
                printf("P%d -> R%d\n", i, j);
                requestCount++;
            }
        }
    }

    if (requestCount == 0)
    {
        printf("No request edges.\n");
    }

    if (allocationCount == 0 && requestCount == 0)
    {
        printf("\nGraph has no edges.\n");
    }
}
