#include <iostream>
using namespace std;

class Addition{
    public:
    int a,b;
    string c,d;

    void add(int a, int b){
        cout << a+b << endl;
    }

    void add(string c, string d){
        cout << c+d << endl;
    }
};

int main(){

    Addition a1, a2;
    a1.add(5, 4);
    a2.add("5", "4");

    cout << typeid(a2.add("5","4")).name();
    return 0;
}