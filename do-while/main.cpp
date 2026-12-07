#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>

using boost::multiprecision::cpp_int;

// int main() {

//     // int Number = 0;
//     int pilihan;
    
//     do {
//         std::cout << "pilihan menu\n\n";
//         std::cout << "1. Ayam goreng\n";
//         std::cout << "2. Sate\n";
//         std::cout << "3. Tahu campur\n";
//         std::cout << "4. Mie ayam\n";
//         std::cout << "5. Keluar\n\n";
//         std::cout << "masukkan pilihan anda : ";
//         std::cin >> pilihan;
    
//         switch (pilihan) {
//             case 1:
//                 std::cout << "ayam gorend dipilih" << std::endl;
//             break;
//             case 2:
//                 std::cout << "sate dipilih" << std::endl;
//             break;
//             case 3:
//                 std::cout << "tahu campur dipilih" << std::endl;
//             break;
//             case 4:
//                 std::cout << "mie ayam dipilih" << std::endl;
//             break;
                
//             case 5:
//                 std::cout << "thanks" << std::endl;
//             break;
            
//             default:
//                 std::cout << "invalid request" << std::endl;           
//         }
//     }while (pilihan != 5);
//     return 0;
// };

int main () {
    int angka = 1;
    cpp_int factorial = 1;
    std::cout << "masukkan angka : ";
    std::cin >> angka;

    int i = angka;
    
    do {
        factorial *= i;
        i--;
    }while ( i > 0);

    std::cout << "faktorial dari " << angka << " adalah : " << factorial;
    return 0;
}