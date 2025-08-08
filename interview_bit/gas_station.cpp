// Given two integer arrays A and B of size N. There are N gas stations along a circular route, where the amount of gas at station i is A[i].

// You have a car with an unlimited gas tank and it costs B[i] of gas to travel from station i to its next station (i+1). You begin the journey with an empty tank at one of the gas stations.

// Return the minimum starting gas station's index if you can travel around the circuit once, otherwise return -1.

// You can only travel in one direction. i to i+1, i+2, ... n-1, 0, 1, 2.. Completing the circuit means starting at i and ending up at i again.


#include <bits/stdc++.h>


using namespace std;

int main()
{
    vector <int>A={1,2,4,5,9};
    vector <int>B={3,4,1,10,1};

    int start=0;
    int curr_a=0;
    int ta=0,tb=0;
    
    for(int i=0;i<A.size();i++)
    {
        ta+=A[i];
        tb+=B[i];
    }

    if(ta<tb){
        cout<<-1<<endl;
        return 1;
    } 

    for(int i=0;i<A.size();i++)
    {
        curr_a+=A[i]-B[i];
        if(curr_a<0)
        {
            start=i+1;
            curr_a=0;
        }
    }
    cout<<start<<endl;
    return 0;
}