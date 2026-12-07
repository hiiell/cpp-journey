#include <iostream>
#include <string>

void login() {
    std::string username;
    int password = 1206;

    std::cout << "masukkan username : ";
    std::cin >> username;

    if (username == "admin") {
        std::cout << "Masukkan password : ";
        std::cin >> password;
        if (password == 1206) {
            std::cout << "success";
        } else {
            std::cout << "login failed";

        }
    } else {
        std::cout << "login failed";
    }
};

int main() {
    login();
    return 0;
};
