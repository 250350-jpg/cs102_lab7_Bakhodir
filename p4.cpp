#include <iostream>
#include <cmath>
using namespace std;

int is_prime(int x, int c = 2) {
    if (c>=sqrt(x)) {
        return true;
    }
    if (x==0 || x==1) {
        return false;
    }
    if (x%c!=0) {
        return is_prime(x, c+1);
    }else {
        return false;
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<is_prime(n);
    return 0;
}