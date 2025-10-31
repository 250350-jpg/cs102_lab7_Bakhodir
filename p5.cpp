#include <iostream>
#include <cmath>
using namespace std;

int evens(int x, int c=0) {
    if (x==0) {
        return c;
    }
    if ((x%10)%2==0) {
        return evens(x/10, c+1);
    }else {
        return evens(x/10, c);
    }
}

int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<evens(n);
    return 0;
}