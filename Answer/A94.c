#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct 
{
    char make[15];
    char model[15];
    int year;
    char color[20];
}Car;
void inputCarDetails(Car *);
void displayCarDetails(Car *,int);

int main()
{
    int quantity;
    printf("Enter number of car to store : ");
    scanf("%d",&quantity);
    Car *car = (Car *)malloc(quantity * sizeof(Car));
    if (car == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (int i = 0; i < quantity; i++)
    {
        inputCarDetails(&car[i]);
    }
    printf("\nDisplay the details of that book :");
    
    displayCarDetails(car,quantity);
    
    free(car);
}
void inputCarDetails(Car *car)
{
    printf("\n");
    printf("Enter the car make company : ");
    scanf(" %s",&car->make);
    printf("Enter the car model : ");
    scanf(" %s",&car->model);
    printf("\nEnter the car year company : ");
    scanf(" %d",&car->year);

    // int c;
    // while ((c = getchar()) != '\n' && c != EOF);
    fflush(stdin);
    printf("Enter the car color company : ");
    scanf(" %s",&car->color);
    
    
}
void displayCarDetails(Car *car,int noOfCar)
{
    for (int i = 0; i < noOfCar; i++)
    {
        printf("\nMake : %s\t",car[i].make);
        printf("Model : %s\t",car[i].model);
        printf("Year : %d\t",car[i].year);
        printf("color : %s\n",car[i].color);
        printf("\n----------------------------------------------------------------\n");
    }
}


// int main() {
//     Car *myCar = (Car *)malloc(sizeof(Car));
    
//     strcpy(myCar->make, "Toyota");
//     strcpy(myCar->model, "Corolla");
//     myCar->year = 2022;
//     printf("Car Details:\n");
//     printf("Make: %s\n", myCar->make);
//     printf("Model: %s\n", myCar->model);
//     printf("Year: %d\n", myCar->year);

// }
