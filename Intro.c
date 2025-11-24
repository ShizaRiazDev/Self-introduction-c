#include <stdio.h>
int main()
{
    char name[20];
    int age;
    int height;
    int date_of_birth;
    int weight;
    char address[50];
    char profession[50];
    
    printf("What is your name? \n");
    fgets(name, sizeof(name), stdin);

    printf("How old are you? \n");
    scanf("%d",&age);
    getchar();  // to consume the newline character left by scanf

    printf("What is your height in cm? \n");
    scanf("%d",&height);
    getchar();  // to consume the newline character left by scanf

    printf("What is your date of birth (DDMMYYYY)? \n");
    scanf("%d", &date_of_birth);
    getchar();  // to consume the newline character left by scanf

    printf("What is your weight in kg? \n");
    scanf("%d", &weight);
    getchar();  // to consume the newline character left by scanf

    printf("What is your address? \n");
    fgets(address, sizeof(address), stdin);

    printf("What is your profession? \n");
    fgets(profession, sizeof(profession), stdin);

    printf("n--- USER INFORMATION ---\n");

    printf("Name: %s",name);
    printf("age: %d \n",age);
    printf("height: %d \n",height);
    printf("date_of_birth: %d \n",date_of_birth);
    printf("weight: %d \n",weight);
    printf("address: %s",address);
    printf("profession: %s",profession);
    return 0;    
}



    
