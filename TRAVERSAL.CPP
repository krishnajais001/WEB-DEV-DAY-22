#include<iostream>
using namespace std;

// void printRoWise(int arr[][2],int rowSize, int colSize){
//     for(int row=0;row<rowSize;row++){
//         for(int col=0;col<colSize;col++){
//         cout<<arr[row][col]<<", ";
//         }
//         cout<<endl;
//     }
// }

// void printColWise(int arr[][2],int rowSize, int colSize){
//     for(int col=0;col<colSize;col++){
//         for(int row=0;row<rowSize;row++){
//         cout<<arr[row][col]<<", ";
//         }
//         cout<<endl;
//     }
// }


// void printRoWiseSum(int arr[][3],int rowSize, int colSize){
//     for(int row=0;row<rowSize;row++){
//         int sum = 0; 
//         for(int col=0;col<colSize;col++){
//             sum=sum+arr[row][col];
       
//         }
//         // now u have the row sum ready
//          cout<<"Row: "<<row<<" Sum : "<<sum<<endl;
       
//     }
// }

// void printColWiseSum(int arr[][3],int rowSize, int colSize){
//     for(int col=0;col<colSize;col++){
//         int sum = 0; 
//         for(int row=0;row<rowSize;row++){
//          sum=sum+arr[row][col];
//         }
//         // now u have the row sum ready
//          cout<<"Col: "<<col<<" Sum : "<<sum<<endl;
//     }
// }

pair<int,int> searchIn2DArray(int arr[][3],int rowSize, int colSize,int target){

    for(int row=0;row<rowSize;row++){
        for(int col=0;col<colSize;col++){
            if(arr[row][col]==target){
                return {row,col};
            }
        }
    }
    // iska mtlb 2d array me kuch nhi mila
    return {-1,-1};
    
}

int main(){


// 2D ARRAY
// CREATION
int arr[3][3]={{10,11,12},{5,6,7},{9,8,2}};
// cout<<"printRoWise "<< endl;
// printRoWise(arr,3,2);
// cout<<endl;
// cout<<"printColWise "<< endl;
// printColWise(arr,3,2);

//  printRoWiseSum(arr,3,3);
// printColWiseSum(arr,3,3);
 pair<int,int> ans= searchIn2DArray(arr,3,3,2);
 cout<<ans.first<<" "<<ans.second <<endl;
    return 0;
}