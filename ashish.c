
#include <stdio.h>
#include <string.h>

struct vehicle
{
    char number[20];
    int type;
};

int main()
{
    struct vehicle v[50];
    int choice;
    int count = 0;
    int i, found;
    char num[20];

    do
    {
        printf("\n\n===== PARKING MANAGEMENT SYSTEM =====");
        printf("\n1. Park Vehicle");
        printf("\n2. Remove Vehicle");
        printf("\n3. Display Vehicles");
        printf("\n4. Available Slots");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(count == 50)
                {
                    printf("\nParking is full!");
                }
                else
                {
                    printf("\nEnter vehicle number: ");
                    scanf("%19s", v[count].number);

                    printf("Enter vehicle type:");
                    printf("\n1. Car");
                    printf("\n2. Bike");
                    printf("\nEnter choice: ");
                    scanf("%d", &v[count].type);

                    count++;

                    printf("\nVehicle parked successfully!");
                }

                break;

            case 2:

                printf("\nEnter vehicle number to remove: ");
                scanf("%19s", num);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(strcmp(v[i].number, num) == 0)
                    {
                        found = 1;

                        for(int j = i; j < count - 1; j++)
                        {
                            v[j] = v[j + 1];
                        }

                        count--;

                        printf("\nVehicle removed successfully!");
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nVehicle not found!");
                }

                break;

            case 3:

                if(count == 0)
                {
                    printf("\nNo vehicles parked.");
                }
                else
                {
                    printf("\nParked Vehicles:");

                    for(i = 0; i < count; i++)
                    {
                        printf("\n\nVehicle Number: %s", v[i].number);

                        if(v[i].type == 1)
                        {
                            printf("\nVehicle Type: Car");
                        }
                        else
                        {
                            printf("\nVehicle Type: Bike");
                        }
                    }
                }

                break;

            case 4:

                printf("\nTotal Slots: 50");
                printf("\nOccupied Slots: %d", count);
                printf("\nAvailable Slots: %d", 50 - count);

                break;

            case 5:

                printf("\nThank you for using the system!");

                break;

            default:

                printf("\nInvalid choice!");
        }

    } while(choice != 5);

    return 0;
}
