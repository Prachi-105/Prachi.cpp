#include<iostream>
#include<string>
#include<vector>
#include<climits>
#include<stack>
#include<sstream>
#include<algorithm>

using namespace std;

string reverseWords(string s) {
    stringstream ss(s);
    string word, result = "";
    vector<string> words;

    while(ss >> word) {
        words.push_back(word);
    }

    reverse(words.begin(), words.end());

    for(int i = 0 ; i < words.size() ; i++) {
        result += words[i];
        if(i != words.size()-1) {
            result += " ";
        }
    }
    
    return result;
}

int main() {
    string s = "I am Prachi Dhiman";
    cout << reverseWords(s) << endl;
    return 0;
}