#include <iostream>
using namespace std;

class student
{
private:
    string name;
    int age;
    int id;

public:
    student(string name, int age, int id)
    {
        this->name = name;
        this->age = age;
        this->id = id;
    }

    void display()
    {
        cout << "Name : " << name << endl;
        cout << "Age  : " << age << endl;
        cout << "ID   : " << id << endl;
    }
};

class parent : public student
{
private:
    string city;

public:
    parent(string name, int age, int id, string ct)
        : student(name, age, id)  // This is called the constructor initializer list.
                                   // It tells the compiler:
                                    // Before constructing Parent,
                                    // construct Student using these values.
    {
        city = ct;
    }

    void display()
    {
        student::display();    // forces the compiler to execute the Student version.
        cout << "City : " << city << endl;
    }
};

int main()
{
    parent p("Sanjeev",20,7047,"Janakpur");

    p.display();

    return 0;
}