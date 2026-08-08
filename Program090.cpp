//String compression.

#include<iostream>
#include<string>
#include<algorithm>
#include<cctype>
#include <cstring>
using namespace std;

int main(){
    string ch = "aabbccc";
    int idx = 0;
    int n = ch.size();
    
    for(int i=0; i<n; i++){
        char chars = ch[i];
        int count = 0;

        while(i<n && ch[i] == chars){
            count++; i++;
        }

        if(count == 1){
            ch[idx++] = chars;
        }else{
            ch[idx++] = chars;
            string str = to_string(count);
            for(char dig : str){
                ch[idx++] = dig;
            }
        }
        i--;
    }
    ch.resize(idx);
    cout << ch << endl;
    return 0;
    
}