/*Given a Number N and a value K.
from the right set the Kth bit int the Binary represent of N the posotion of least
signifiacante Bit(or last Bit) is 0 th second last bit is 1 th and so on. 
input : n = 10
intput(kthbit): k = 2
Output = 14
*/
#include<iostream>
using namespace std;
int KthBit(int n , int k){
int value = 1 >> k; // left shift (main motive is use for go to exact k bit)
int ans = n | value; // n or value   
return ans;
}
int main(){
    int n;
    cout<<"Enter the number here: ";
    cin>>n;
    int k;
    cout<<"Enter the Kth Bit here: ";
    cin>>k;
    int result = KthBit(n , k);
    cout<<result;

}