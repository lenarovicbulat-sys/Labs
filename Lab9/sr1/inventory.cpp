#include <iostream>
#include <map>
#include <string>

#ifdef _WIN32
#include <windows.h>
#endif

using Inventory = std::map<std::string, int>;

// Добавляет новый товар, если такого названия ещё нет
bool addProduct(Inventory& inventory, const std::string& name, int quantity) {
    if (inventory.find(name) != inventory.end()) {
        return false;
    }
    inventory[name] = quantity;
    return true;
}

// Обновляет количество уже существующего товара
bool updateQuantity(Inventory& inventory, const std::string& name, int quantity) {
    if (inventory.find(name) == inventory.end()) {
        return false;
    }
    inventory[name] = quantity;
    return true;
}

// Удаляет товар со склада
bool removeProduct(Inventory& inventory, const std::string& name) {
    return inventory.erase(name) > 0;
}

// Выводит весь склад в порядке названий
void printInventory(const Inventory& inventory) {
    if (inventory.empty()) {
        std::cout << "Склад пуст\n";
        return;
    }
    for (const auto& [name, quantity] : inventory) {
        std::cout << name << ": " << quantity << "\n";
    }
}

int main() {
#ifdef _WIN32
    // Переключаем консоль Windows на UTF-8
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    Inventory inventory;
    int choice = -1;
    while (choice != 0) {
        std::cout << "\n1 - добавить товар\n";
        std::cout << "2 - обновить количество\n";
        std::cout << "3 - удалить товар\n";
        std::cout << "4 - показать склад\n";
        std::cout << "0 - выход\n";
        std::cout << "Выберите пункт: ";
        if (!(std::cin >> choice)) {
            std::cout << "Ошибка: нужно ввести число\n";
            return 1;
        }
        if (choice == 1) {
            std::string name;
            int quantity = 0;
            std::cout << "Название товара: ";
            std::cin >> name;
            std::cout << "Количество: ";
            std::cin >> quantity;
            if (quantity < 0) {
                std::cout << "Ошибка: количество не может быть отрицательным\n";
            } else if (addProduct(inventory, name, quantity)) {
                std::cout << "Добавлено: " << name << " = " << quantity << "\n";
            } else {
                std::cout << "Товар уже есть: " << name << "\n";
            }
        } else if (choice == 2) {
            std::string name;
            int quantity = 0;
            std::cout << "Название товара: ";
            std::cin >> name;
            std::cout << "Новое количество: ";
            std::cin >> quantity;
            if (quantity < 0) {
                std::cout << "Ошибка: количество не может быть отрицательным\n";
            } else if (updateQuantity(inventory, name, quantity)) {
                std::cout << "Количество обновлено: " << name << " = " << quantity << "\n";
            } else {
                std::cout << "Товар не найден: " << name << "\n";
            }
        } else if (choice == 3) {
            std::string name;
            std::cout << "Название товара: ";
            std::cin >> name;
            if (removeProduct(inventory, name)) {
                std::cout << "Удалено: " << name << "\n";
            } else {
                std::cout << "Товар не найден: " << name << "\n";
            }
        } else if (choice == 4) {
            printInventory(inventory);
        } else if (choice != 0) {
            std::cout << "Ошибка: нет такого пункта\n";
        }
    }
    std::cout << "Работа завершена\n";
    return 0;
}
