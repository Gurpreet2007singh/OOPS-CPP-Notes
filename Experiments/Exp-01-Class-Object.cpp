// Experiment 1: Class Object
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Student{string name;int roll;public:void set(string n,int r){name=n;roll=r;}void show(){cout<<roll<<" "<<name<<endl;}};
int main(){Student s;s.set("Aman",1);s.show();}
