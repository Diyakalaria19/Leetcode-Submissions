#include<iostream>
#include<string>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int count=0,i=s.size()-1;
        if(i==0){ //if only one letter string is there, then executing while loop can throw runtime error due of value of i becoming negative on i-- phase.
            return 1;
        }
        //while(i<s.size() && i>=0)
        while(i>=0){
            if(s[i]!=' '){
                i--;
                count++;
            }
            else{
                i--;
            }
            //if(count!=0 && s[i]==' ' && i>=0) just the conditions are swapped in the below if statement so that runtime error won't come as it will forst check if i<0 before accesing s[-1] which causes out of bounds access
            if(count!=0 && i>=0 && s[i]==' '){
                return count;
            }
        }
        return count;
    }
};

int main(){
    string s;
    Solution s1;
    cout<<"Enter sentence: ";
    getline(cin,s);
    cout<<"Length of last word "<<s1.lengthOfLastWord(s);
}