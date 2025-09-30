/*Write a C++ program to:
• Create a concrete class Employee with
complete implementa1on of all func1ons.
• Show the diﬀerence between concrete class
(fully defined) and abstract class (contains
pure virtual func1on).*/

#include<iostream>
using namespace std;

class Employee{
    private:
        string name;
        int id;
    public:
        void input(string n, int i){
            name=n;
            id=i;
        }
        void output(){
            cout<<"Name: "<<name<<", Id: "<<id<<endl;
        }
};

class Person{
    public: 
        virtual void display() = 0; 
};

int main(){
    Employee e;
    e.input("Samya Shrestha", 12);
    e.output();

    //Person p; not possible for abstract class
    //p.display(); also not possible

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.5\n";
    return 0;
}