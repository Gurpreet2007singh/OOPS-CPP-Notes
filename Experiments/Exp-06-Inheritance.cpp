// Experiment 6: Inheritance
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Person{protected:string name="Aman";};
class Student:public Person{public:void show(){cout<<name<<" is a student"<<endl;}};
int main(){Student s;s.show();}
