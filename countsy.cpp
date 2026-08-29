#include <iostream>
#include <string>
using namespace std;

void countSyllables(string word){
    int count=0;
    for(char c : word){
        cout<< c << " ";
        switch(c){
            case 'a': count++;
                break;
            case 'e': count++;
                break;
            case 'o': count++;
                break;
            case 'i': count++;
                break;
            case 'u': count++;
                break;
            case 'y': count++;
                break;
            default:
                break;
        }
    }
    cout<<"\n No of Syllables: "<<count<<endl;
}
void displaySyllables(){
    
}
int main(){
    string word;
    cout<<"Enter word to count Syllables: ";
    cin>> word;
    countSyllables(word);
    return 0;
}