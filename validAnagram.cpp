#include<iostream>
#include<string>
using namespace std;

bool isAnagram(string str1, string str2){

    int count[26] = {0};

    if(str1.length()!=str2.length()){
        cout<<"Invalid anagram"<<endl;
        return false;
    }

    for(int i=0; i<str1.length(); i++){
        count[str1[i] - 'a']++;
    }

    for(int i=0; i<str2.length(); i++){
        if(count[str2[i]-'a']==0){
            cout<<"Invalid Anagram"<<endl;;
            return false;
        }else{
            count[str2[i]-'a']--;
        }
        
    }

    cout<<"Valid Anagram"<<endl;
    return true;

}

int main(){
    string str1 = "anagram";
    string str2 = "nagaram";

    cout<<isAnagram(str1,str2);
    

}