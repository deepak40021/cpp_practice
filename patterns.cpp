#include<iostream>
using namespace std;
int main(){


    // solid rectangle star pattern 
/*
    int n ,m;
    cin>>n>>m;

    for(int i= 0 ; i<n ; i++)
{
    for(int j =0 ; j<m ; j++){
        cout<<"*";
    }
    cout<<endl;
}


*/




//holow rectangle star pattern
/*
int n , m;
cin>>n>>m;
for(int i=0; i<n ; i++){
    for(int j =0 ; j<m;j++){
        if(i==0 || i==n-1 || j ==0 || j==m-1){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }
    cout<<endl;
}
*/


// pyramid of star

/*

int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // Print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        // Print stars
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << "*";
        }
        cout << endl;
    }
*/

    //Pyramid pattern using numbers

int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // Print spaces
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        // Print stars
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << k;
        }
        cout << endl;
    }




    return 0;
}