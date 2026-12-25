// Experiment 7: Virtual Functions
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Shape{public:virtual void draw()=0;virtual ~Shape(){}};
class Circle:public Shape{public:void draw() override{cout<<"Circle"<<endl;}};
int main(){Shape*s=new Circle;s->draw();delete s;}
