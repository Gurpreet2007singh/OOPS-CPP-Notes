// Experiment 3: Static Friend
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class C{static int n;int v=10;public:C(){n++;}static int count(){return n;}friend void peek(const C&);};
int C::n=0;
void peek(const C&c){cout<<c.v<<endl;}
int main(){C a,b;cout<<C::count()<<endl;peek(a);}
