#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "enter num: ";
    cin >> n;
    string s[n];
    for (int i=0; i<n; i++) {
        cout << "enter s" << i+1 << " ";
        cin >> s[i];
    } 
    
    for (int i=0; i<n; i++) {
        if (s[i].length()<=10) {
            cout << s[i] << endl;
        } else {
            cout << s[i][0] << s[i].length()-2 << s[i][s[i].length()-1] << endl;
        }
    }
    return 0;
}