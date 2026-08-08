//Permutation in string.


#include<iostream>
#include<string>
using namespace std;
bool isFreqSame(int freq[],int freq2[]){
    for(int i=0; i<26; i++){
        if(freq[i]!=freq2[i]){
            return false;
        }
    }
    return true;
}

int main(){
    string s1="ab";
    string s2="eidbaooo";
    int freq[26]={0};
    for(int i=0; i<s1.length();i++){
        int idx = s1[i]-'a';
        freq[idx]++;
    }
    int windsize = s1.length();
    

    for(int i=0; i<s2.length(); i++){
        int windIdx = 0,idx=i;
        int windfreq[26] = {0};
        while(windIdx<windsize && idx<s2.length()){
            windfreq[s2[idx]-'a']++;
            windIdx++;
            idx++;
        }

        if(isFreqSame(freq,windfreq)){
            cout << "true" << endl;
            return 0;
        }
    }
    cout << "false" << endl;
    return 0;
}