/*#include<iostream>

int main(){
    int rno;
   std::cout<<"\n enter rno: ";
    std::cin>>rno;
    std::cout<<"your rno is:"<<rno;
    return 0;
}
#include<iostream>
using namespace std;
int main(){
    int rno,m1,m2,m3;
    cout<<"\n enter rno: ";
    cin>>rno>>m1>>m2>>m3;
    cout<<"your rno is"<<rno<<endl<<m1<<endl<<m2<<endl<<m3;
    return 0;
}*/
#include<iostream>

int main(){
    int marks1,marks2,marks3,total;
    std::cout<<"enter: ";
    std::cin>>marks1>>marks2>>marks3;
    std::cout<<"marks are: "<<marks1<<"\n";
    std::cout<<"marks are: "<<marks2<<"\n";
    std::cout<<"marks are: "<<marks3<<std::endl;
    total=marks1+marks2+marks3;
    std::cout<<"total marks are: "<<marks1+marks2+marks3;
    //std::cout<<"total marks are: "<<total;
    return 0 ;
}