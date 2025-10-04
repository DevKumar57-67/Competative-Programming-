
// Checking even or odd
/*
#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter the value you want to check";
  cin >> n;
  if (n % 2 == 0) {
    cout << "The number is even";
    
  }
  else {
    cout << "The number is odd";
    
  }
  return 0;
}

  
// Multiplication Table of given number

#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter the number ";
  cin >> n;
  for(int i = 0; i<11; i++) {
    cout << i*n << endl;
  }
  return 0;
  
}


// Sum of natural numbers

#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter number:";
  cin >> n;
  
  int sum = n*(n+1)/2;
  cout << "The sum is: " << sum;
  return 0;
}

  
#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter number :";
  cin >> n;
  
  int sum = n*(n+1)*(2*n+1)/6;
  cout << "The sum is: " << sum << endl;
  return 0;
  
}

  
// Swap two numbers 

#include <iostream>
using namespace std;
int main() {
  int a, b,temp;
  cout << "Enter a: " << endl;
  cin >> a;
  cout << "Enter b: " << endl;
  cin >> b;
  
  temp = a;
  a = b;
  b = temp;
  
  cout << "Value of a: " << a << endl;
  cout << "Value of b: " << b << endl;
  return 0;
}

 
// Closest number 
// The closest number problem refers to that there are two numbers n and m where m!= 0 we have to find a number which is closest
// to n and divisible by m 

#include <iostream>
using namespace std;
int main() {
 int n, m;
 cin >> n >> m;
 int q = n/m;
 int low = m*q;
 int high = m*(q+1);
 if (and(n-low) < and(n-higher))
     cout << "Closest number is: " << n << "divisible by" << m << endl;
     )
 
   
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, m;
    cout << "Enter n and m: ";
    cin >> n >> m;

    int q = n / m; // integer division

    int lower = m * q;
    int higher = m * (q + 1);

    if (abs(n - lower) < abs(n - higher))
        cout << "Closest number to " << n << " divisible by " << m << " is: " << lower << endl;
    else
        cout << "Closest number to " << n << " divisible by " << m << " is: " << higher << endl;

    return 0;
}

  
// Dice problem
// Given a dice of six faces 
// Task it to gues the number opposite to the given face
// Logic -> use if else if else conditions 
#include <iostream>
using namespace std;
int main() {
  int n;
  cout << "Enter the side of cube :" << endl;
  cin >> n;
  
  if (n == 1) {
    cout << "6" << endl;
  }
  else if (n== 2) { 
    cout << "5" << endl;
  }
  else if (n==3) {
    cout << "4" << endl;
  }
  else if (n== 4) {
    cout << "3" << endl;
  }
  else if (n== 5) {
    cout << "2" << endl;
    
  }
  else if (n==6) {
    cout << "1" << endl;
  }
  else {
    cout << "The cube has only six faces" << endl;
  }
  return 0;
}


  
// nth term of an ap
// Logic-> Use mathematical formula for finding nth term
  
#include <iostream>
using namespace std;
int main() {
  int a1, a2, d, n;
  cout << "Enter the value of a1, a2, n" << endl;
  cin >> a1 >> a2 >>n;
  
  d = a2-a1;
  
  
  int term = a1+(n-1) * d;
  cout << "The " << n << "term is " << term << endl;
  return 0;
  
}

  
// Vectors in Cpp STL
// A vector in cpp is a part of standard template library 
// A vector is a dynamic array and can be grown or extended
// A vector can have allocated memory as well
// Slower than arrays

#include <iostream>
#include <vector>
using namespace std;
int main() {
  vector <int> v;
  
  v.push_back(10);
  v.push_back(20);
  v.push_back(30);
  
  for(int i = 0; i<v.size(); i++) {
  
  cout << v[i] << " " << endl;
  
  }
  
  int siz=v.size();
  cout << "Size of vector:" << siz << endl;
  return 0;
  
}
*/
  




  


  