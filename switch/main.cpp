#include <iostream>

int main() {
    /**int pilihan;

    std::cout << "pilihan menu\n\n";
    std::cout << "1. Ayam goreng\n";
    std::cout << "2. Sate\n";
    std::cout << "3. Tahu campur\n";
    std::cout << "4. Mie ayam\n\n";
    std::cout << "masukkan pilihan anda : ";
    std::cin >> pilihan;

    switch (pilihan) {
        case 1:
            std::cout << "ayam gorend dipilih" << std::endl;
        break;
        case 2:
            std::cout << "sate dipilih" << std::endl;
        break;
        case 3:
            std::cout << "tahu campur dipilih" << std::endl;
        break;
        case 4:
            std::cout << "mie ayam dipilih" << std::endl;
        break;
            
        default:
            std::cout << "invalid request" << std::endl;
    }**/

    char huruf;
    std::cout << "masukkan huruhf\n";
    std::cin >> huruf;
    switch (huruf) {
        case 'a':
        case 'b':
        case 'c':
        case 'd':
        std::cout << "kamu memasukkan salah satu dari 4 huruf pertama dalam abjad";
    }
    
    return 0;
}