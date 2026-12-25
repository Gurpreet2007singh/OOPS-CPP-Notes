// Experiment 2: Constructor Destructor
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class A{int x;public:A(int v=0):x(v){cout<<"Created "<<x<<endl;}A(const A&o):x(o.x){cout<<"Copied"<<endl;}~A(){cout<<"Destroyed"<<endl;}};
int main(){A a(5);A b=a;}
