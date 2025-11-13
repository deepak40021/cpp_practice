#include<iostream>
using namespace std ;

int main(){

    // Check whether the given character is vowel or consonant


     /*  char ch;
    cin>>ch;
    if(tolower(ch) == 'a'|| tolower(ch) == 'e' || tolower(ch) == 'i' || tolower(ch) == 'o' || tolower(ch) == 'u'){
        cout<< "vowel"<<endl;

    }
    else{
        cout<<"consonants"<<endl;
    }

    */


// check whether ch is alphabet or not


/*
char ch;
cin>>ch;
if(tolower(ch)>='a'&& tolower(ch)<='z')
    cout<<"alphabet"<<endl;
else{
    cout<<"not an alphabet"<<endl;
}


*/


// to check ascii value of character
/*
char ch;
cin>>ch;
cout<< int(ch)<<endl;

*/




// swaping with 3rd varialbe 

/*
int a,b;
cout<<"give a =";
cin>>a;
cout<<"give b =";
cin>>b;
int temp = a;
a=b;
b=temp;
cout<< "a =" <<a<<endl;
cout<< "b =" <<b<<endl;    

*/

// swaping without 3rd variable

/*
int a,b;
cout<<"give a =";
cin>>a;
cout<<"give b =";
cin>>b;

a = a+b;
b = a-b;
a = a-b;
cout<< "a =" <<a<<endl;
cout<< "b =" <<b<<endl;

*/


//lcm


/*

int a,b;
cout<<"give a =";
cin>>a;
cout<<"give b =";
cin>>b;

int maxi = max(a,b);
int lcm =0 ;
for (int i = maxi; ; i++) {
        if (i % a == 0 && i % b == 0) {
             lcm = i;
            cout << "LCM is " << lcm << endl;
            break;
        }
    }
cout<< "GCD is "<<(a*b)/lcm << endl;
 // since gcd*lcm = a*b


*/

// WAP to find out Sum of digits of a number


/*

int n ;

cin>> n;
int sum =0 ;
while(n!=0){
    int digit = n%10;
    sum = sum +digit;
    n=n/10;
    

}
cout<< "sum of digits =  "<< sum << endl;
*/

// to reverse the number 
 /*
int n ;
cin>> n;
int nm = 0;
while(n>0){
    int rem = n%10;
    nm = nm*10+rem;
    n=n/10;
}
cout<< "reverse of number =  "<< nm << endl;

*/


// fibbo series;
 /*
int n ;
cin>>n;

int a =0  , b =1;
for(int i =1 ; i<=n ; i++){
    cout<<a << " ";
    int temp = a+b;
    a = b;
    b= temp;
}



*/



// armsstrong number 

/*
int n ;
cin>>n;
int real = n;
int cnt=0;
while(n>0){
    int rem = n%10;
    cnt++;
    n=n/10;
}
n= real;
int sum =0; 
while(n>0){
    int rem = n%10; 
    int prod =1;
    for(int i =1 ; i<=cnt ; i++){
        prod = prod*rem;
    }
    sum = sum + prod;
    n=n/10;

}
if(sum == real){    

    cout<< "armstrong number"<<endl;    

}
else{   

    cout<< "not armstrong number"<<endl;    
}



*/

// strong number = whoes sum of factorials of digit is equal to number itself

/*

int n ;
cin>>n;

int cnt =0;
int real = n;
while(n>0){
    n = n/10;
    cnt++;
}

n = real;
int sum =0;
while(n>0){
    int rem = n%10;
    int fact =1;
    for(int i =1; i<=rem ; i++){
        fact = fact*i;
    }
    sum = sum+fact;
    n = n/10;
}

if(sum == real){
    cout<< "strong number"<<endl; 
}
else{
    cout<<"not strong"<<endl;
}

*/


// perfect number which is equal to sum of its proper divisors

/*

int n ;
cin>>n;
int sum =0;
for(int i =1 ; i<n ; i++){
    if(n%i == 0){
        sum = sum+i;
    }
}

if(sum == n){
    cout<<"perfect number";

}
else{
    cout<<"not perfect";
}

*/


// friendly pair number = sum of proper divisors of num1=num2



/*

int n1 ,n2;
cin>>n1>>n2;

int sum=0;

for(int i =1 ; i<n1 ; i++){
    if(n1%i == 0){
        sum = sum +i;
    }
}

if(sum == n2){
    cout<<"friendly pair"<<endl;
}
else{
    cout<<"not friendly pair"<<endl;
}

*/



// harshad number = number is divisible by sum of its digits

int n ;
cin>>n;
int copy = n;
int sum =0;
while(n>0){
    int rem = n%10;
    sum = sum + rem;
    n = n/10;
}
if(copy%sum == 0) cout<<"harshad number"<<endl;
else cout<<"not harshad number"<<endl;





    return 0;
}



