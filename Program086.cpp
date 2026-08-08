//Valid Palindrome.

#include<iostream>
#include<cstring>
#include<cctype>
using namespace std;
bool isAlphaNum(char ch){
    if((ch>='0' && ch<='9') || 
        (tolower(ch) >= 'a' && tolower(ch)<='z'  )){
            return true;
        }
    return false;
}
int main(){
    char str[] = "Ac3?e3c&a";
    int st = 0,end = strlen(str)-1;
    bool isPalindrome = true;
    while(st<end){
        if(!isAlphaNum(str[st])){
            st++;
            continue;
        }
        if(!isAlphaNum(str[end])){
            end--;
            continue;
        }
        if(tolower(str[st]) != tolower(str[end])){
            isPalindrome = false;
        }

        st++;
        end--;
    }
    if(isPalindrome){
        cout<<"It is palindrome"<<endl;
    }
    return 0;
}