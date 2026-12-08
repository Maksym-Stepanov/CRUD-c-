#include <iostream>
#include <vector>
#include <string>

int main() {
    #ifdef _WIN32
        system("chcp 65001 > nul");
    #endif

    std::vector<std::string> lista; // Nasza lista wpisów
    int wybor;

    while (true) {
        std::cout << "\n--- MENU (CRUD) ---\n";
        std::cout << "1. Dodaj wpis (Create)\n";
        std::cout << "2. Wyswietl liste (Read)\n";
        std::cout << "3. Edytuj wpis (Update)\n";
        std::cout << "4. Usun wpis (Delete)\n";
        std::cout << "0. Wyjscie\n";
        std::cout << "Wybierz opcje: ";
        std::cin >> wybor;
        std::cin.ignore(); // usuwa znak nowej linii z bufora

        if (wybor == 1) {
            std::string tekst;
            std::cout << "Nowy wpis: ";
            std::getline(std::cin, tekst);
            lista.push_back(tekst);
            std::cout << "Dodano!\n";
        }
        else if (wybor == 2) {
            if (lista.empty()) {
                std::cout << "Lista jest pusta.\n";
            } else {
                std::cout << "\nTwoja lista:\n";
                for (size_t i = 0; i < lista.size(); ++i) {
                    std::cout << (i + 1) << ". " << lista[i] << "\n";
                }
            }
        }
        else if (wybor == 3) {
            int nr;
            std::cout << "Numer wpisu do edycji: ";
            std::cin >> nr;
            std::cin.ignore();
            if (nr >= 1 && nr <= static_cast<int>(lista.size())) {
                std::cout << "Nowa tresc: ";
                std::getline(std::cin, lista[nr - 1]);
                std::cout << "Zaktualizowano!\n";
            } else {
                std::cout << "Nie ma takiego numeru.\n";
            }
        }
        else if (wybor == 4) {
            int nr;
            std::cout << "Numer wpisu do usuniecia: ";
            std::cin >> nr;
            if (nr >= 1 && nr <= static_cast<int>(lista.size())) {
                lista.erase(lista.begin() + (nr - 1));
                std::cout << "Usunieto!\n";
            } else {
                std::cout << "Nie ma takiego numeru.\n";
            }
        }
        else if (wybor == 0) {
            std::cout << "Koniec programu.\n";
            break;
        }
        else {
            std::cout << "Niepoprawna opcja.\n";
        }
    }

    return 0;
}