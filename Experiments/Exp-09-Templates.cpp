// Experiment 9: Templates
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

template<class T>T big(T a,T b){return a>b?a:b;}
int main(){cout<<big(3,9)<<" "<<big(2.5,1.5)<<endl;}
