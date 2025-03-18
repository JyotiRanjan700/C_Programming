#include<stdio.h>
#include<string.h>
typedef struct 
{
    char make[15];
    char model[15];
    int year;
    char color[20];
}Car;
void inputCarDetails(Car *, int);
void displayCarDetails(Car *);
int main()
{
    Car car[5];
    printf("Enter car Details :\n");
    inputCarDetails(car,5);
    printf("\nDisplay the details of that book :");
    for (int i = 0; i < 5; i++)
    {
        displayCarDetails(&car[i]);
    }
    return 0;
}
void inputCarDetails(Car *car, int quantity)
{
    for (int i = 0; i < quantity; i++)
    {
        printf("\n");
        printf("Enter the car make company : ");
        scanf(" %s",car[i].make);
        printf("Enter the car model : ");
        scanf(" %s",car[i].model);
        printf("\nEnter the car year company : ");
        scanf(" %d",&car[i].year);

        // int c;
        // while ((c = getchar()) != '\n' && c != EOF);
        fflush(stdin);
        printf("Enter the car color company : ");
        scanf(" %s",car[i].color);
    }
    
}
void displayCarDetails(Car *car)
{
    printf("\nMake : %s\t",car->make);
    printf("Model : %s\t",car->model);
    printf("Year : %d\t",car->year);
    printf("color : %s\n",car->color);
    printf("\n----------------------------------------------------------------\n");

}