#include<iostream>
#include<cstring>
using namespace std;

void toLower(char str[], int n){
    for(int i=0; i<n; i++){
        char ch = str[i];

        if(ch>='a' && ch<='z'){
            continue;
        }else{
            str[i] = ch - 'A' + 'a';
        }
    }

}

int main(){
    char word[] = "aPPle";
    toLower(word, strlen(word));
    cout<<word;
    return 0;
}