#include <iostream>

// асоціативний контейнер
/* Асоціативні контейнери (Associative containers):
    [] set
    [] multiset
    [] map
    [] multimap

    Невпорядковані асоціативні контейнери (Unordered associative containers):
    [] unordered_set
    [] unordered_multiset
    [] unordered_map
    [] unordered_multimap */

    // Заголовкові файли контейнерів STL
#include <vector>
#include <list>
#include <forward_list>
#include <deque>
#include <array>
#include <stack>
#include <queue>
#include <set> // <- цей файл треба підключити для роботи з std::set і multiset

#include "Header.h"

// Схема роботи класу set


// ---------------------- Конструктори ----------------------

// 1. set() - конструктор за замовчуванням. Множина пуста.
// 2. set(const set<T>& other) - конструктор копії
// 3. set(const set<T>& other, const Allocator& allocator) - конструктор копії + копіювання готового аллокатору.
// 4. set(set<T>&& other) - конструктор переміщення
// 5. set(set<T>&& other, const Allocator& allocator) - конструктор переміщення + копіювання готового аллокатору

// 6. set(std::initializer_list<T> list) - копіювання списку
// 7. set(std::initializer_list<T> list, const Predicate& predicate) - копіювання списку + копіювання готового предикату.
// 8. set(std::initializer_list<T> list, const Allocator& allocator) - копіювання списку + копіювання готового аллокатору.
// 9. set(std::initializer_list<T> list, colocator& allocator) - копіювання списку + копіювання готового предикату і аллокатору.

// 10. set(const Predicate& predicate) - копіювання готового предикату. Множина пуста.
// 11. set(const Allocator& allocator) - копіювання готового аллокатору. Множина пуста.
// 12. set(const Predicate& predicate, const Allocator& allocator) - копіювання готового предикату і аллокатору.

// 13. set(Iterator begin, Iterator end) - копіювання послідовності
// 14. set(Iterator begin, Iterator end, const Predicate& predicate) - копіювання послідовності + копіювання готового предикату
// 15. set(Iterator begin, Iterator end, const Allocator& allocator) - копіювання послідовності + копіювання готового аллокатору
// 16. set(Iterator begin, Iterator end, const Predicate& predicate, const Allocator& allocator) - копіювання послідовності + копіювання готового предикату і аллокатору

int main()
{
    std::set<int> set1;
    // empty
    Show(set1);

    std::set<int> set2 = { 10, 1, 9, 2, 3, 6 };
    Show(set2); // 1 2 3 6 9 10 (автоматичне сортування)

    std::set<int, std::greater<int>> set3 = { 10, 1, 9, 2, 3, 6 };
    Show(set3); // 10 9 6 3 2 1 (сортування за спаданням)

    auto lambdaComp = [](int value1, int value2) { return value1 > value2; };
    std::set<int, decltype(lambdaComp)> set4({ 1, 2, 3, 4, 5 }, lambdaComp);
    Show(set4); // 5 4 3 2 1

    std::vector<int> vector = { 100, 5, 200, 3 };
    std::set<int> set5(vector.cbegin(), vector.cend());
    Show(set5); // 3 5 100 200

    std::cout << std::endl;
    std::cout << "Hello World!\n";

    std::set<Person> people
    {
        Person(25, "Demian"),
        Person(26, "Anya"),
        Person(20, "Victoria"),
    };

    Show(people);
    // [Name: Anya, Age: 26]
    // [Name: Demian, Age: 25]
    // [Name: Victoria, Age: 20]

    people.insert(Person(30, "David"));
    Show(people);

    people.emplace(8, "Clementine");
    Show(people);
}

// ---------------------- Деструктор ----------------------
// При знищенні об'єкта множини викликається його деструктор, який в свою чергу
// викликає деструктори всіх елементів множини.

// методи

// 1. std::set<T>& operator=(const std::set<T>& other) - переписати вміст множини, скопіювавши значення
// 2. void swap(std::set<T>& other) - поміняти вміст двох множин між собою
// 3. begin() / end() - повертають ітератори на початок та кінець
// 4. cbegin() / cend() - повертають константні ітератори
// 5. rbegin() / rend() - повертають обернені ітератори

// -------------------- Функції --------------------

    // 1. operator==, !=, >, >=, <, <= - порівняння двох множин
    // 7. operator<=> (C++20) - тристороннє порівняння
    // 8. swap() - міняє місцями елементи двох множин
    // 9. erase_if() (C++20) - видаляє всі елементи, що відповідають предикату

// Приклад MultipleExample (std::multiset)
// - Всі параметри шаблону, псевдоніми, конструктори та методи такі ж, як в std::set

// АЛЕ
// Деякі методи працюють по-іншому:

// 1. std::multiset може містити однакові значення (дублікати).
// 2. Метод erase(value) видаляє не один елемент, а ВСІ елементи з таким значенням.
// 3. Метод count(value) повертає реальну кількість однакових елементів, а не 0 або 1.