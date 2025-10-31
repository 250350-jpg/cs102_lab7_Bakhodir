#include <iostream>
using namespace std;

int reverse(int x) {
    if (x==0) return 0;
    else {
        cout<<x%10;
        return reverse(x/10);
    }
}

int main() {
    int n;
    cout<<"Enter number:"<<endl;
    cin>>n;
    reverse(n);
    return 0;
}