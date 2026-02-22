#include<stdio.h>

// Function to print Gaurav's name and call the next function
void gaurav()
{
    printf("My name is Gaurav\n");
    amit();
    return;
}

// Function to print Amit's name and call the next function
void amit()
{
    printf("My name is Amit\n");
    virendra();
    return;
}

// Function to print Virendra's name and call the next function
void virendra()
{
    printf("My name is Virendra\n");
    abhishek();
    return;
}

// Function to print Abhishek's name and call the next function
void abhishek()
{
    printf("My name is Abhishek\n");
    rishi();
    return;
}

// Function to print Rishi's name
void rishi()
{
    printf("My name is Rishi\n");
}

// Main function to start the program
int main()
{
    gaurav();  // Start the chain of function calls
    return 0;
}
