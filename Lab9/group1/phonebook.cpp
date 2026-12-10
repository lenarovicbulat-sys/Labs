#include <iostream>
#include <map>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

using PhoneBook = std::map<std::string, std::string>;

// Добавляет контакт, если имени ещё нет в книге
bool addContact(PhoneBook& book, const std::string& name, const std::string& phone) {
    if (book.find(name) != book.end()) {
        return false;
    }
    book[name] = phone;
    return true;
}

// Ищет телефон по имени и выводит результат
void findContact(const PhoneBook& book, const std::string& name) {
    auto it = book.find(name);
    if (it == book.end()) {
        std::cout << "Контакт не найден: " << name << "\n";
    } else {
        std::cout << it->first << ": " << it->second << "\n";
    }
}

// Удаляет контакт по имени
bool removeContact(PhoneBook& book, const std::string& name) { return book.erase(name) > 0; }

// Выводит все контакты в порядке имён
void printContacts(const PhoneBook& book) {
    if (book.empty()) {
        std::cout << "Книга пуста\n";
        return;
    }
    for (const auto& [name, phone] : book) {
        std::cout << name << ": " << phone << "\n";
    }
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    PhoneBook book;
    int choice = -1;
    while (choice != 0) {
        std::cout << "\n1 - добавить контакт\n";
        std::cout << "2 - найти контакт\n";
        std::cout << "3 - удалить контакт\n";
        std::cout << "4 - показать все контакты\n";
        std::cout << "0 - выход\n";
        std::cout << "Выберите пункт: ";
        if (!(std::cin >> choice)) {
            std::cout << "Ошибка: нужно ввести число\n";
            return 1;
        }
        if (choice == 1) {
            std::string name;
            std::string phone;
            std::cout << "Имя: ";
            std::cin >> name;
            std::cout << "Телефон: ";
            std::cin >> phone;
            if (addContact(book, name, phone)) {
                std::cout << "Добавлен: " << name << "\n";
            } else {
                std::cout << "Контакт уже есть: " << name << "\n";
            }
        } else if (choice == 2) {
            std::string name;
            std::cout << "Имя: ";
            std::cin >> name;
            findContact(book, name);
        } else if (choice == 3) {
            std::string name;
            std::cout << "Имя: ";
            std::cin >> name;
            if (removeContact(book, name)) {
                std::cout << "Удалён: " << name << "\n";
            } else {
                std::cout << "Контакт не найден: " << name << "\n";
            }
        } else if (choice == 4) {
            printContacts(book);
        } else if (choice != 0) {
            std::cout << "Ошибка: нет такого пункта\n";
        }
    }
    std::cout << "Работа завершена\n";
    return 0;
}
