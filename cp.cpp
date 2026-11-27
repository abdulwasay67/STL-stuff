#include <iostream>
#include <string>

using namespace std;

int main() {
    string word;

    cout << "Enter any word: " << endl;
    cin >> word;

    char first = word[0];
    char last = word[word.length() - 1];

    int length;

    length = word.length();

    if (length > 10){
        cout << "The new word is " << first << length - 2 << last << "." << endl;
    }
    else{
        cout << word;
        return 0;
    }
}