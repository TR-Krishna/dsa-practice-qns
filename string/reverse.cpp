#include <string>
#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    string s="abc";
    string rev;
    rev.resize(s.size());

    for(int i=0;i<s.size();i++)
    {
        rev[i]=s[s.size()-i-1];
    }
    cout<<rev<<endl;
    return 0;
}

// Count vowels/consonants.

// Reverse a string.

// Palindrome checker.

// Word count.

// Remove duplicates or spaces.

// Convert lowercase to uppercase.