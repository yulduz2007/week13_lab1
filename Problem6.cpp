#include <iostream>
using namespace std;
void printIfValid(int* p) {
    if (p==nullptr) {
        cout<<"null";
    }else {
        cout<<*p;
    }
}
int main() {
    char c1, c2;
    int x,y;
    int* p1=nullptr;
    int* p2=nullptr;
    cin>>c1;
    if (c1=='n') {
        p1=nullptr;
    }else {
        cin.putback(c1);
        cin>>x;
        p1=&x;
    }
    cin>>c2;
    if (c2=='n') {
        p2=nullptr;
    }else {
        cin.putback(c2);
        cin>>y;
        p2=&y;
    }
    printIfValid(p1);
    cout<<" "<<endl;
    printIfValid(p2);
}
