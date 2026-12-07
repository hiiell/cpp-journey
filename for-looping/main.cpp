#include <iostream>

int main () {
    /** 
    for (int i = 1; i <= 1000000; i++){
        std::cout << "number" << i << std::endl;
        } **/

    
    /**
    int number = 0;

    for (int i = 1; i <= 5; i++){
        number += i;
        std::cout << "number : " << number << std::endl;
    };

    std::cout << "number : " << number << std::endl;
    **/
       
    // int jumlah = 5;
    // for (int h = 1; h <= jumlah; h++){
    //     for (int i = 1; i <= h; i++){
    //     std::cout << "*";
    //     }
    //     std::cout << " " << std::endl;
    // }; 
    

    int num = 10;
    for (int i = 0; i <= num; i++) {
        std::cout << "number " << i << std::endl;
        
        if (i == 5) {
        std::cout << "checkpoint " << i;
        continue;
        }
        if (i == 9) {
          break;
        }
    }

    
    
    return 0;
}