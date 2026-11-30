	Consider a class network of Fig. . The class master derives information from both account and admin classes which in turn derive information from the class person. Define all the four classes and write a program to create, update and display the information contained in master objects.
 



#include <iostream>
#include <string>
using namespace std;

// Base class
class Person
{
protected:
    int empId;
    string name;
    int age;

public:
    void getPerson()
    {
        cout << "Enter Employee ID: ";
        cin >> empId;

        cout << "Enter Name: ";
        cin >> name;
        //getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
    }

    void displayPerson() const
    {
        cout << "\nEmployee ID : " << empId;
        cout << "\nName        : " << name;
        cout << "\nAge         : " << age;
    }
};

// Derived class 1
class Account : virtual public Person
{
protected:
    int accountNo;
    float basicSalary;

public:
    void getAccount()
    {
        cout << "Enter Account Number: ";
        cin >> accountNo;

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void displayAccount() const
    {
        cout << "\nAccount No  : " << accountNo;
        cout << "\nBasic Salary: " << basicSalary;
    }
};

// Derived class 2
class Admin : virtual public Person
{
protected:
    string designation;
    int experience;

public:
    void getAdmin()
    {
        cout << "Enter Designation: ";
        cin >>designation ;
       // getline(cin, designation);

        cout << "Enter Years of Experience: ";
        cin >> experience;
    }

    void displayAdmin() const
    {
        cout << "\nDesignation : " << designation;
        cout << "\nExperience  : " << experience;
    }
};

// Derived class using multiple inheritance
class Master : public Account, public Admin
{
public:
    void create()
    {
        cout << "\nEnter Personal Details\n";
        getPerson(); // from person class

        cout << "\nEnter Account Details\n";
        getAccount(); // from Account class

        cout << "\nEnter Administrative Details\n";
        getAdmin(); // from admin class
    }

    void update()
    {
        cout << "\nUpdate Personal Details\n";
        getPerson();

        cout << "\nUpdate Account Details\n";
        getAccount();

        cout << "\nUpdate Administrative Details\n";
        getAdmin();
    }

    void display() const
    {
        displayPerson();
        displayAccount();
        displayAdmin();
        cout << "\n-------------------------\n";
    }
};

int main()
{
    Master m[50];
    int n = 0, choice, i, emp;

    do
    {
        cout << "\n\n1. Create Master Objects";
        cout << "\n2. Update Master Object";
        cout << "\n3. Display All Master Objects";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "\nEnter number of employees: ";
                cin >> n;

                if(n > 50 || n <= 0)
                {
                    cout << "Invalid number of employees";
                    n = 0;
                    break;
                }

                for(i = 0; i < n; i++)
                {
                    cout << "\nEmployee " << i + 1 << "\n";
                    m[i].create();
                }
                break;

            case 2:
                if(n == 0)
                {
                    cout << "\nNo records available";
                    break;
                }

                cout << "\nEnter employee number to update (1 to "
                     << n << "): ";
                cin >> emp;

                if(emp >= 1 && emp <= n)
                    m[emp - 1].update();
                else
                    cout << "\nInvalid employee number";
                break;

            case 3:
                if(n == 0)
                {
                    cout << "\nNo records available";
                    break;
                }

                for(i = 0; i < n; i++)
                {
                    cout << "\nEmployee " << i + 1;
                    m[i].display();
                }
                break;

            case 4:
                cout << "\nExiting program...";
                break;

            default:
                cout << "\nInvalid choice";
        }

    } while(choice != 4);

    return 0;
}