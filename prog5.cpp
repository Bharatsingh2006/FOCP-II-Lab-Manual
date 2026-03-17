/*#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    int marks1, marks2, marks3;

    void inputDetails() {
        cout << "Enter Roll Number: ";
        cin >> rollNo>>name>>marks1>>marks2>>marks3;}

    int calculateTotal() {
        return (marks1 + marks2 + marks3);
    }
    void displayDetails() {
       cout<<"\n name :"<<name<<"\n roll no :"<<rollNo;
       cout<<"\n marks1:"<<marks1<<"\n marks 2:"<<marks2<<"\n marks3 : "<<marks3;
       cout<<"\n total ="<<calculateTotal();
    }
};

int main() { 
    Student s1;

    s1.inputDetails();
    s1.displayDetails();

    return 0;
}*/
#include<iostream>
#include<string>
using namespace std;
class Candy{
string color;
int points;
public:
void setCandy(string c,int p){color=c;points=p;}
void displayCandy(){cout<<"Candy color is "<<color<<" and points are "<<points<<endl;}
};
int main(){
Candy c1,c2;
c1.setCandy("Red",10);
c2.setCandy("Blue",20);
c1.displayCandy();
c2.displayCandy();
return 0;
}