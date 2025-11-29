#include <iostream>
using namespace std ;

int main(){
    int kecepatan;
    cout << "Masukkan kecepatan drone (km/h): ";
    cin >> kecepatan;
    
    if (kecepatan < 40){
         cout << "Basic" ;
         }
         else if (kecepatan >= 40 && kecepatan <= 79){
              cout << "Intermediate" ;
         }
         else if (kecepatan >= 80 && kecepatan <= 119) {
              cout << "Advanced" ;
         }
         else { // kecepatan >= 120
             cout << "Ultra" ;     
         }
         
         return 0;
         
}
