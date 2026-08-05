// * * * * *
// *       *
// *       *
// *       *
// * * * * *
#include <iostream>
using namespace std;
int main() {
   
   int i,j,s;
  for(i=1; i<=5; i++){
      for(j=1; j<=5; j++){
          if(i==1 || i==5 || j==1 || j==5){
              cout<<" *";
          }else{
              cout<<"  ";
          }
          
      }
      cout<<"\n";
      
  }
       
 }

---------------------------------------------------------


//  @ @ @ @ @
//     # # # #
//       @ @ @
//         # #
//           @
#include <iostream>
using namespace std;
int main() {
   
   int i,j,s;
  for(i=1; i<=5; i++){
      for(s=1; s<=i; s++){
          cout<<"  ";
      }
      for(j=5; j>=i; j--){
          if(i==1 || i==3 || i==5){
              cout<<" @";
          }else{
              cout<<" #";
          }
          
      }
      cout<<"\n";
      
  }
       
 }


---------------------------------------------------------

//1
//12
//123
//1234
//12345


// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=i;j++){
            cout<< j;
        }
        cout<<"\n";
    }

    return 0;
}

---------------------------------------------------------

//5
//
//5 4
//
//5 4 3
//
//5 4 3 2
//
//5 4 3 2 1

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=1; i<=5; i++){
        for(j=5; j>=i; j--){
            cout<< j;
        }
        cout<<"\n";
    }

    return 0;
}

---------------------------------------------------------

//12345
//1234
//123
//12
//1

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=5; i>=1; i--){
        for(j=1; j<=i; j++){
            cout<< j;
        }
        cout<<"\n";
    }

    return 0;
}

---------------------------------------------------------

//12345
//2345
//345
//45
//5

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=1; i<=5; i++){
        for(j=i; j<=5; j++){
            cout<< j;
        }
        cout<<"\n";
    }

    return 0;
}
------------------------------------------------------
//5
//54
//543
//5432
//54321
// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=5; i>=1; i--){
        for(j=5; j>=i; j--){
            cout<<  j;
        }
        cout<<"\n";
    }

    return 0;
}

---------------------------------------------------------

//54321
//5432
//543
//54
//5

// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int i,j;
    for(i=1; i<=5; i++){
        for(j=5; j>=i; j--){
            cout<< j;
        }
        cout<<"\n";
    }

    return 0;
}

---------------------------------------------------------



// * * * * *
// *       *
// *       *
// *       *
// * * * * *
#include <iostream>
using namespace std;
int main() {
  int i,j;
    for(i=1; i<=5; i++){
        for(j=1; j<=5; j++){
          if(i==1 || i==5 || j==1  ||  j==5){
              cout<<  " *";
          }
          else{
              cout<< "  ";
          }
        }
        cout<<"\n";
    }

    return 0;
}
-----------------------------------------------------------

//      *
//     * * *
//  * * * * *
// * * * * * * *
//  * * * * *
//     * * *
//      *

#include <iostream>
using namespace std;
 int main(){
     int i,j,s;
     for(i=1; i<=4; i++){
         for(s=3; s>=i; s-- ){
             cout<<"  ";
         }
         for(j=1; j<=2*i-1; j++){
             cout<<" *";
         }
         cout<<endl;
     }
     
     for(i=1; i<=4; i++){
         for(s=1; s<=i; s++){
             cout<<"  ";
         }
         for(j=5; j>=2*i-1; j--){
             cout<<" *";
         }
         cout<<endl;
     }
 }
------------------------------------------------------------

//@@@@@
//  $$$$
//  @@@
//    $$
//     @
#include <iostream>
using namespace std;
 int main(){
     int i,j,s;
     for(i=1; i<=5; i++){
         for(s=1; s<=i; s++){
             cout<<" ";
         }
         for(j=5; j>=i; j--){
            if(i==1 || i==3 || i==5){
                cout<<"@";
            }else{
                cout<<"$";
            }
         }
         cout<<endl;
     }
     return 0;
 }

