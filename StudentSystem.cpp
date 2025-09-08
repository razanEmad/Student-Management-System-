#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student
{
private:
    int id, age;
    string name;
public:
    Student(int i, string n, int a)
    {
        id = i;
        name = n;
        age = a;
    }
    void setId(int i)
    {
        id = i;
    }
    int getId()
    {
        return id;
    }
    void setName(string n)
    {
        name=n;
    }
    string getName()
    {
        return name;
    }
    void setAge(int a)
    {
        age=a;
    }
    int getAge()
    {
        return age;
    }
    void print() 
    {
        cout <<"ID: "<<id<< ", Name: " << name << ", Age: " << age << endl;
    }
};

//function to add new students
void addNewStudent(vector<Student> &students)
{
    int id, age;
    string name;
    cout << "Enter ID: ";
    cin >> id;
    //Checks if student already exists so we don't add it
    for (int i = 0;i < students.size();i++)
    {
        if (id == students[i].getId())
        {
            cout << "\t\tStudent Already Exists" << endl;
            return;
        }
    }
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Age: ";
    cin >> age;
    students.push_back(Student(id, name, age));
    cout << "\t\tStudent Added Successfully!" << endl;
}

//function to display all students
void displayAllStudents(vector<Student> &students)
{
    if (students.empty())
    {
        cout << "/t/tNo Students Found" << endl;
        return;
    }
    for (int i = 0;i < students.size();i++)
    {
        students[i].print();
    }
}

//function to search a specific student
void searchStudent(vector<Student> students)
{
    int id;
    cout << "Enter ID to search: ";
    cin >> id;
    for (int i = 0;i < students.size();i++)
    {
        if (id == students[i].getId())
        {
            cout << "\t\t---------Student Found----------" << endl;
            students[i].print();
            return;
        }
    }
    cout << "\t\t--------No Student Found-------"<<endl;
}

//function to update each field of a student
void updateStudent(vector<Student>& students)
{
    int id,choice,newID,newAge;
    string newName;
    cout << "Enter ID to update: ";
    cin >> id;
    for (int i = 0;i < students.size();i++)
    {
        if (id == students[i].getId())
        {
            cout << "\t\t---------Student Found----------" << endl;
            cout << "\t\tPlease choose one of the choices: " << endl;
            cout << "\t\t1. Update ID" << endl;
            cout << "\t\t2. Update Name" << endl;
            cout << "\t\t3. Update Age" << endl;
            cout << "My Choice: ";
            cin >> choice;
            
            switch (choice)
            {
                case 1:
                    cout << "Enter New ID: ";
                    cin >> newID;
                    students[i].setId(newID);
                    cout << "\t\tStudent ID Updated Successfully!"<<endl;
                    break;
                case 2:
                    cout << "Enter New Name: ";
                    cin.ignore();
                    getline(cin, newName);
                    students[i].setName(newName);
                    cout << "\t\tStudent Name Updated Successfully!" << endl;
                    break;
                case 3:
                    cout << "Enter New Age: ";
                    cin >> newAge;
                    students[i].setAge(newAge);
                    cout << "\t\tStudent Age Updated Successfully!" << endl;
                    break;
                default:
                    cout << "\t\tYou Entered a Wrong Choice" << endl;
            }
            return;
        }

    }
    cout << "\t\t--------No Student Found-------" << endl;
}

//function to delete a student
void deleteStudent(vector<Student>& students)
{
    int id;
    char choice;
    cout << "Enter ID to delete: " << endl;
    cin >> id;
    for (int i = 0;i < students.size();i++)
    {
        if (students[i].getId() == id)
        {
            cout << "\t\tAre you sure you want to delete?" <<endl;
            cout << "\t\tEnter Y/y for Yes or N/n for No"<<endl;
            cout << "My Choice: ";
            cin >> choice;
            if (choice == 'y' || choice == 'Y')
            {
                students.erase(students.begin() + i);
                cout << "\t\tStudent Deleted Successfully" << endl;
            }
            return;
        }
    }
    cout << "\t\t--------No Student Found-------" << endl;
}

int main()
{
    vector<Student> students;
    char choice;
    do {
        int op;
        cout << "\t\t------------------------------" << endl;
        cout << "\t\tStudent Management System" << endl;
        cout << "\t\t------------------------------" << endl;
        cout << "\t\tPlease choose one of the choices: " << endl;
        cout << "\t\t1. Add a new student" << endl;
        cout << "\t\t2. Display all students" << endl;
        cout << "\t\t3. Search Students" << endl;
        cout << "\t\t4. Update student" << endl;
        cout << "\t\t5. Delete student" << endl;
        cout << "\t\t6. Exit" << endl;
        cout << "My choice: ";
        cin >> op;

        switch (op)
        {
            case 1:
                addNewStudent(students);
                break;
            case 2:
                displayAllStudents(students);
                break;
            case 3:
                searchStudent(students);
                break;
            case 4:
                updateStudent(students);
                break;
            case 5:
                deleteStudent(students);
                break;
            case 6:
                cout << "\t\tThank you for using our project ^-^" << endl;
                exit(1);
            default:
                cout << "\t\tYou Entered a Wrong Choice" << endl;
        }

        cout << "\t\tDo you want to continue?" << endl;
        cout << "\t\tEnter Y/y for Yes or N/n for No" << endl;
        cout << "My Choice: ";
        cin >> choice;
        
    } while (choice =='Y' || choice =='y');
    

    return 0;
}