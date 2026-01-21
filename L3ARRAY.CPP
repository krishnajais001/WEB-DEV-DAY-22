#include<iostream>
using namespace std;
int main(){


// 2D ARRAY
// CREATION
int arr[3][4]={{1,2,3,4},{2,3,4,5},{3,4,5,6}};

// ACCESS
// cout<<arr[0][0];

// INPUT
for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
        cout<<"Enter Value of "<<i<<" "<<j <<" : "<<endl;
        cin>>arr[i][j];
    }
}

// PRINT AFTER INPUT
for(int i=0;i<3;i++){
    for(int j=0;j<4;j++){
       
        cout<<arr[i][j]<<" ,";
    }
    cout<<endl;
}



    return 0;
}