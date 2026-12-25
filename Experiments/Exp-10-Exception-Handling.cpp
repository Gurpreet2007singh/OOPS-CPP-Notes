// Experiment 10: Exception Handling
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(){int a=10,b=0;try{if(b==0)throw "Divide by zero";cout<<a/b;}catch(const char*m){cout<<m<<endl;}}
