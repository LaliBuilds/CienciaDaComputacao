//* Struct Type
// Working with compost or structured data

//? Example:
struct employee {
    int id;
    char name[50];
    float salary;
}
typedef struct employee Employee;

//Defines the maximum number of employees
#define MAX 100   // Defining constants

// Function (from the struct employee) that creates an array with 100 positions (the maximum number of employees)
Employee tab[MAX];  //tab -> creates a table with the information of the employees

// The tab[] array is a table of 100 positions, each position being a struct employee.
// The struct employee has three fields: id, name, and salary.

//? Storing the data of an employee:
tab[i].id = 1015027;
tab[i].name = "Lívia";
tab[i].salary = 9000.00;

//To avoid waisting memory, we can use a pointer to the struct employee
typedef struct employee *EmployeePtr; //Ptr = pointer
#define MAX 100
EmployeePtr tab[MAX];

//? Creating a new employee:
void createEmployee(EmployeePtr tab[], int i, int id, char name[], float salary) {
    if (tab[i] == NULL) {
        tab[i] = (EmployeePtr)malloc(sizeof(struct employee));
        tab[i]->id = id;            // points to the id field of the struct employee
        strcpy(tab[i]->name, name); // points to the name field of the struct employee
        tab[i]->salary = salary;    // points to the salary field of the struct employee

        printf("Employee created successfully.\n");
    }
}


//the -> operator is used to access the fields of a struct through a pointer to the struct.


//system("pause"); //pauses the program until a key is pressed
//system("cls"); //clears the screen
