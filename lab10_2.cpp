#include<iostream>
using namespace std;
void printO(int N,int M){
    if(N<=0 or M<=0){
        cout<<"Invalid input";
    }
    else{
        for(int i=1;i<=N;i++){
            for(int j=1;j<=M;j++){
                cout<<"O";
            }
        cout<<"\n";
        }
    }
}
