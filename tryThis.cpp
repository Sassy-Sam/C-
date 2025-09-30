/*Imagine in a college hires some lectures. Some lectures are paid in period basic, 
while others are paid in month basic. Create a classed called lecture that stores ID and 
name of lectures. From this class derive two classes: part time, which adds payperhr 
(type float); and full time, which adds pay per month  (type float). Each of these three 
classes should have a readdata () function to gate its data from user at the key board 
and printdata () function to display the data. Write a main ()program to test the Full 
time and part time classes by creating instance of them, asking the user to fill third 
data with readdate () and display the data with printdata(). Try this*/

#include<iostream>
using namespace std;

class lecture{
    private:
    int ID;
    string name;

    public:
        void readData(){
            cout<<"Enter the id: ";
            cin>>ID;

            cin.ignore(); //yesle chai enter key lai linxa so yo string ma newline na basos
            cout<<"Enter the name: ";
            getline(cin, name); //yesle chai name ra caste dubai linxa mtlb space linxa
        }

        void printData(){
            cout<<"Name: "<<name<<"\nID: "<<ID<<endl;
        }
};

class Part_time : public lecture{
    private: 
    float payperhr;
    int workingHrs;
    

    public:
        void readData(){
            lecture::readData(); //aba name ra id ni maghxa
            cout<<"Enter the pay per hour: ";
            cin>>payperhr;
            cout<<"Enter the total hours worked: ";
            cin>>workingHrs;
        }
        void printData(){
            lecture::printData(); //aba nam ra id print hunxa
            float wages = payperhr * workingHrs;
            cout<<"Pay Per Hour: "<<payperhr<<"\nWorking Hours: "<<workingHrs<<"\nWages: "<<wages<<endl;
        }
};

class Full_time : public lecture{
    private:
    float PayPerMonth;
    
    public:
        void readData(){
            lecture::readData(); //same guys
            cout<<"Enter the pay per month: ";
            cin>>PayPerMonth;
        }

        void printData(){
            lecture::printData(); //same again this is called function overloading guys
            cout<<"Monthly salary : "<<PayPerMonth<<endl;
        }
};

int main(){
    Full_time f1;
    Part_time p1;

    cout<<"Enter the data of Full time employee:\n";
    f1.readData();

    cout<<"\nEnter the data of Part time employee:\n";
    p1.readData();

    cout<<"\nThe data of Full time employee:\n";
    f1.printData();

    cout<<"\nThe data of Part time employee:\n";
    p1.printData();

    cout<<"Samya the great ko jadu\n";
    return 0;
}