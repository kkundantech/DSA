#include<iostream>
#include<vector>
using namespace std;

int GreaterNum(int a , int b , int c){
    int large;
    if(a>b & a>c){
        large = a;
    }else if (b>a & b>c){
        large = b;
    }else{
        large = c;
    }

    return large;
}

void swappingWithTemp(int &a,int &b){
    int temp = a;
    a = b; 
    b = temp;
}

bool isPrime(int n){
    if(n == 0){
        return false;
    }
    if(n == 1){
        return false;
    }

    bool check = true;
    for(int i = 2 ; i<n ; i++){
        if(n%i==0){
            check = false;
            break;
        }
    }
    return check;
}

bool leapYear(int y){
    bool  check = false;
    if(y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)){
        check = true;
    }
    return check;
}

int reverseNum(int &n){
int reverse = 0;
while (n > 0) {
    int digit = n % 10;
    reverse = reverse * 10 + digit;
    n /= 10;
}
return reverse;

}

void DtoB(int n){
    // vector<int> arr;  //  vector can be use for dynamic array;
    int j = 0;
    int arr[20];
    while(n != 0){
        int bit = n % 2;
        // arr.push_back(bit);
        arr[j]  = bit;
        j++;
        n = n / 2;
    }
    // for(int i = arr.size() - 1; i >= 0; i--){ 
    //     cout << arr[i] << " ";
    // }
    for(int i = j-1 ; i >= 0; i--){ 
        cout << arr[i] << " ";
    }
}

int Power(int b, int p) {
    // if()
    int pow = 1;
    for (int i = 1; i <= p; i++) {
        pow *= b;
    }
    return pow;
}

int FindtotalPower(int a, int n) {
    if (a <= 1) {
        cout << "Base 'a' must be greater than 1." << endl;
        return -1; 
    }
    if (n <= 0) {
        cout << "Exponent 'n' must be a positive integer." << endl;
        return -1; 
    }

    int pow = 0;
    while (n % a == 0 && n != 0) {
        pow++;
        n = n / a;
    }
    if (n != 1) {
        cout << "The number is not a power of the base." << endl;
        return -1;
    }
    return pow;
}

int main(){
    // int n;
    // cout<<"enter the n: ";
    // cin>>n; 
    // for(int i = 0 ; i <= n ; i++){
    //     if(isPrime(i)){
    //         cout<<i<<" "<<endl;
    //     }
    // }
    // int ans = reverseNum(n);
    // cout<<ans;

    // DtoB(n);
    // int a = Power(2,4);
    // cout<<a;

    int b = FindtotalPower(3,54);
    cout<<b;
   
    return 0;
}