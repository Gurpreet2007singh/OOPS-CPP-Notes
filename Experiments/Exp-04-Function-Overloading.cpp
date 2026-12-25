// Experiment 4: Function Overloading
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int area(int s){return s*s;}
int area(int l,int b){return l*b;}
double area(double r){return 3.14159*r*r;}
int main(){cout<<area(4)<<" "<<area(3,5)<<" "<<area(2.0)<<endl;}
