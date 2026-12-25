// Experiment 8: File Handling
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(){ofstream o("data.txt");o<<"Hello JNU"<<endl;o.close();ifstream i("data.txt");string line;while(getline(i,line))cout<<line<<endl;}
