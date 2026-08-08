//reverse a string.

#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "abc";
    int n = str.length();
    int st = 0, end = n - 1;
    while(st < end){
        swap(str[st], str[end]);
        st++;
        end--;
    }
    cout << str << endl;
    return 0;
}