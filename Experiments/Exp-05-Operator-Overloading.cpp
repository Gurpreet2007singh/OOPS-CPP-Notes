// Experiment 5: Operator Overloading
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class P{int x,y;public:P(int a=0,int b=0):x(a),y(b){}P operator+(const P&o)const{return P(x+o.x,y+o.y);}void show(){cout<<x<<","<<y<<endl;}};
int main(){P r=P(1,2)+P(3,4);r.show();}
