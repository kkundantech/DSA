#include<iostream>
using namespace std;
void TowerOfHanoi(int n ,char  source , char destination , char medium){
    if(n == 1){
        cout<<"Disk 1 move to "<<source<<" To "<<destination<<endl;
        return;
    }
    TowerOfHanoi(n-1 , source , medium , destination);
    cout<<"Disk  "<< n<< " move to "<<source<<" To "<<destination<<endl;
    TowerOfHanoi(n-1 , medium , destination , source);
}
int main(){
    int n  = 4;
    TowerOfHanoi(n , 'A' ,'B' ,'C');
    return 0;
}