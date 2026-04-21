#include<iostream>
#include<cstring> // For strlen
using namespace std;
void ReverseArray(char ch[] ){
    int i = 0 ;  
    int j = strlen(ch) - 1; //  here we used predefine function 

    while(i<=j){
        swap(ch[i] , ch[j]);
        i++;
        j--;
    }

    cout<<ch;

}
int main(){
    char ch[100];
    cin>>ch;
    cout<<"Before Reverse: " << ch  << endl;
    ReverseArray(ch);
    // cout<<"After Reverse: "<< ch <<endl;

    return 0;
}