#include <iostream>
#include <fstream>
#include <string>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");  // или setlocale(0, "");
std::ifstream file ("ucenic.csv");//посморел написание в начале и в конце 
if (!file.is_open()) {
    std::cout << "данные пользователей не загрузились перезагрузтие программу " << std::endl;
    return 1;
}
std::string line;


std::string login;
std::cout << "веди свой логин  "<<std::endl ;
std::cin >> login;

bool found = false;
while (std::getline(file, line)) {
    size_t pos = line.find(';');
    std::string file_login = line.substr(0, pos);
    if (file_login == login) {
        found = true;
        std::cout << "добра пожаловать в систему " << login << std::endl;
        break;
        
    }
}

}