#include<iostream>
#include<cstring>
using namespace std;

bool isPalindrome(char str[], int n){
    int st=0,end=n-1;

    while(st<end){
        if(str[st++]!=str[end--]){
            return false;
        }
    }
    return true;
}

int main(){
    char word[] = "racecar";
    cout<<isPalindrome(word, strlen(word));
    
    return 0;  
}