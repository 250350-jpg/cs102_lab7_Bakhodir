#include <iostream>
using namespace std;


bool is_palindrome(string x, int start, int end) {
    if (start>=end){
        return true;}
    if (x[start]!=x[end]){
        return false;
    }else{
        return is_palindrome(x, start+1, end-1);
    }
}
int main() {
    string x;
    cin>>x;
    int start = 0;
    int end = x.length()-1;
    cout<<is_palindrome(x,start,end)<<endl;
    return 0;
}