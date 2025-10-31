#include <iostream>
#include <cmath>
using namespace std;
int prod_digits(int x) {
    if (x==0) {
        return 0;
    }
    if (x<10) {
        return x%10;
    }else{
        return (x%10)*prod_digits(x/10);
    }
}
 int main() {
    int n;
    cin>>n;
    cout<<prod_digits(n);
    return 0;
}