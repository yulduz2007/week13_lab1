#include <iostream>
using namespace std;

void set2hundred(int **p) {
    **p = 100;
}
int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    int *p = &x;
    set2hundred(&p);
    cout<<"Updated value: "<<x<<endl;
    return 0;
}
