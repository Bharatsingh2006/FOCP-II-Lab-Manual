/*#include<iostream>
int main(){
 std::string name;
 std::cout<<"enter ";
std::cout<<"name is "<<name; 
 getline(std::cin,name);
 std::cout<<"name is "<<name;
    return 0;
}
#include<iostream>
int main(){
Q1. A teacher wants to calculate the average marks of three students todetermine the class
performance. Implement a solution to accept three numbers and compute their average.
int m1,m2,m3;
std::cout<<"enter marks:  ";
std::cin>>m1>>m2>>m3;
std::cout<<"marks are: \n"<<m1<<"marks of student 2: \n"<<m2<<"s.marks3: \n"<<m3;
    return 0;
}
*/
/*#include <iostream>
using namespace std;
int main() {
int marks[5];
int total = 0;
float percentage;
cout << "Enter marks for 5 subjects:\n";
for (int i = 0; i < 5; i++) {
cout << "Subject " << i + 1 << ": ";
cin >> marks[i];
total += marks[i];}
percentage = (total / 500.0) * 100;
cout << "Total Marks: " << total << " / 500\n";
cout << "Percentage : " << percentage << "%\n";
return 0;}
*/
/*
#include <iostream>
using namespace std;
int main() {
float prices[10];
float maxPrice;
cout << "Enter prices of 10 items:" << endl;
for (int i = 0; i < 10; i++) {
cin >> prices[i];}
maxPrice = prices[0];
for (int i = 1; i < 10; i++) {
if (prices[i] > maxPrice) {
maxPrice = prices[i];}}
cout << "Maximum price: " << maxPrice << endl;
return 0;}
*/
/*
#include <iostream>
using namespace std;
int main() {
int arr[5];
int evenSum = 0, oddSum = 0;
cout << "Enter 5 integers:" << endl;
for(int i = 0; i < 5; i++) {
cin >> arr[i];
if(arr[i] % 2 == 0)
evenSum += arr[i];
else
oddSum += arr[i];}
cout << "Sum of even numbers: " << evenSum << endl;
cout << "Sum of odd numbers: " << oddSum << endl;
return 0;}
*/

#include <iostream>
using namespace std;
int main() {
float temp[30];
cout << "Enter temperatures for 30 days:\n";
for (int i = 0; i < 30; i++) {
cout << "Day " << i + 1 << ": ";
cin >> temp[i];}
float minTemp = temp[0];
for (int i = 1; i < 30; i++) {
if (temp[i] < minTemp) {
minTemp = temp[i];}}
cout << "\nMinimum temperature of the month: " << minTemp << "°C" << endl;
return 0;}
#include <stdio.h>
void swap (int &r1,int &r2);
void swap (int a,int b);
int main(){
    int a= 23,b=9;
    int *x=&a;
    int &r=a;
    cout<<a<<b;
}
