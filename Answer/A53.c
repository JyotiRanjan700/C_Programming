#include<stdio.h>
#include<time.h>
void print_Data();
int main()
{
    print_Data();
    return 0;
}
void print_Data()
{
    time_t now = time(NULL);
    char *dt = ctime(&now);
    printf("current date : %s\n",__DATE__);
    printf("current time : %s\n",__TIME__);
    printf("The local date and time is: %s", dt);
}
