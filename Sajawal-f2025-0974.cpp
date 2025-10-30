#include <iostream>
using namespace std;
int main(){
    for(int i=1; i<=20; i++){
        for(int j=1; j<=20-i; j++){
            cout<<" ";
        }
        for(int k=1; k<=i; k++){
            cout<<" @";
        }
        cout<<endl;
    }
    
    for(int i=19; i>=1; i--){
        for(int j=1; j<=20-i; j++){
            cout<<" ";
        }
        for(int k=1; k<=i; k++){
            cout<<" @";
        }
        cout<<endl;
    }
    
    
    return 0;
}

