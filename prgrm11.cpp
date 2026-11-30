An educational institution wishes to maintain a database of its employees. The database is divided into a number of classes whose hierarchical relationships are shown in Fig.  The figure also shows the minimum information required for each class. Specify all the classes and define functions to create the database and retrieve individual information as and when required.
It has been decided to add this information to teachers and officers (and not for typists) which will help the management in decision making with regard to training, promotion, etc. Add another data class called education that holds two pieces of educational information, namely, highest qualification in general education and highest professional qualification. This class should be inherited by the classes teacher and officer



 




#include <iostream>
#include <string>
using namespace std;

// Base class
class staff
{
protected:
    int code;
    string name;

public:
     void getdata()
    {
        cout << "Enter employee code: ";
        cin >> code;

        cout << "Enter employee name: ";
        cin >> name;
        //getline(cin, name);  // to read strings  with spaces

    }

    void display()
    {
        cout << "\nEmployee Code: " << code;
        cout << "\nEmployee Name: " << name;
    }

    int getcode()
    {
        return code;
    }
};

// Additional base class
class education
{
protected:
    string general_qualification;
    string professional_qualification;

public:
    void geteducation()
    {
        cout << "Enter highest general qualification: ";
       cin>>general_qualification ;
       // getline(cin, general_qualification); // to read strings  with spaces

        cout << "Enter highest professional qualification: ";
     cin>>professional_qualification ;
       
      // getline(cin, professional_qualification);
    }

    void displayeducation()
    {
        cout << "\nGeneral Qualification: "    << general_qualification;

        cout << "\nProfessional Qualification: "   << professional_qualification;
    }
};

// Teacher class: Multiple inheritance
class teacher : public staff, public education
{
    string subject;
    int publication;

public:
    void getdata()
    {
        staff::getdata();

        cout << "Enter subject: ";  cin>> subject
        // getline(cin, subject);

        cout << "Enter number of publications: ";
        cin >> publication;
        geteducation(); // from education class
    }

    void display()
    {
        cout << "\n----- TEACHER DETAILS -----";

        staff::display(); // data related to staff

        cout << "\nSubject: " << subject;
        cout << "\nNumber of Publications: " << publication;

        displayeducation(); // related to education

        cout << "\n";
    }
};

// Typist class
class typist : public staff
{
protected:
    int speed;

public:
    void getdata()
    {
        staff::getdata();

        cout << "Enter typing speed: ";
        cin >> speed;
    }

    void display()
    {
        staff::display();

        cout << "\nTyping Speed: " << speed  << " words per minute";
    }
};

// Regular typist class
class regular : public typist
{
public:
    void getdata()
    {
        typist::getdata();
    }

    void display()
    {
        cout << "\n----- REGULAR TYPIST DETAILS -----";
        typist::display();
        cout << "\n";
    }
};

// Casual typist class
class casual : public typist
{
    double daily_wages;

public:
    void getdata()
    {
        typist::getdata();

        cout << "Enter daily wages: ";
        cin >> daily_wages;
    }

    void display()
    {
        cout << "\n----- CASUAL TYPIST DETAILS -----";
        typist::display();

        cout << "\nDaily Wages: " << daily_wages;
        cout << "\n";
    }
};

// Officer class: Multiple inheritance
class officer : public staff, public education
{
    string grade;

public:
    void getdata()
    {
        staff::getdata();  // from staff class

        cout << "Enter officer grade: ";  
       cin>>grade
       //  getline(cin, grade);
        geteducation(); // from education class
    }

    void display()
    {
        cout << "\n----- OFFICER DETAILS -----";

        staff::display();

        cout << "\nGrade: " << grade;

        displayeducation();

        cout << "\n";
    }
};

// Main function
int main()
{
    int choice;
   int nt, no, nr, nc;
    do
    {
        cout << "\n\n===== EMPLOYEE INFORMATION =====";
        cout << "\n1. Teacher";
        cout << "\n2. Officer";
        cout << "\n3. Regular Typist";
        cout << "\n4. Casual Typist";
        cout << "\n0. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;
       

        switch (choice)
        {
        case 1:
        {
           cout <<"enter total no.of teacher to be created"; cin >> nt;
            teacher t =teacher[nt];
         for(int i=0;i<nt; i++)
            t[i].getdata();
     for(int i=0;i<nt; i++)
            t[i].display();
            break;
        }

        case 2:
        {
          cout <<"enter total no.of officers to be created"; cin >> no;
            officer o;=officer[nt];
         for(int i=0;i<nt; i++)
            o[i].getdata();
	for(int i=0;i<nt; i++)
           o.display();
            break;
        }

        case 3:
        { 
          cout <<"enter total no.of regular typist to be created"; cin >> nr;

            regular r = new regular[nr];
       for(int i=0;i<nt; i++)
            r[i].getdata();
	for(int i=0;i<nt; i++)
            r[i].display();
            break;
        }

        case 4:
        {
           cout <<"enter total no.of casual typist to be created"; cin >> nc;
            casual c = new casual[nc];
	for(int i=0;i<nt; i++)
            c[i].getdata();
	for(int i=0;i<nt; i++)
            c[i].display();
            break;
        }

        case 0:
            cout << "\nExiting program...";
            break;

        default:
            cout << "\nInvalid choice!";
        }

    } while (choice != 0);

    return 0;
}

