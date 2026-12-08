#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    int age;
    float salary[3];
};

int main()
{
    struct Employee e[5];

    for(int i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name);

        printf("Enter Age: ");
        scanf("%d", &e[i].age);

        printf("Enter salaries for 3 months:\n");

        for(int j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nEmployee Information:\n");

    for(int i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Age: %d\n", e[i].age);

        printf("Monthly Salaries: ");

        for(int j = 0; j < 3; j++)
        {
            printf("%.2f ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
