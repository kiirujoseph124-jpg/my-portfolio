#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

struct Person {
    std::string name;
    int age;
};

void printGreeting() {
    std::cout << "Hello, World!" << std::endl;
    std::cout << "Welcome to this simple C++ program." << std::endl;
}

int add(int x, int y) {
    return x + y;
}

void printPeople(const std::vector<Person>& people) {
    std::cout << "\nPerson list:" << std::endl;
    for (const auto& person : people) {
        std::cout << " - " << person.name << " (" << person.age << " years old)" << std::endl;
    }
}

void sortPeopleByAge(std::vector<Person>& people) {
    std::sort(people.begin(), people.end(), [](const Person& a, const Person& b) {
        return a.age < b.age;
    });
}

int main() {
    printGreeting();

    int a = 5;
    int b = 7;
    std::cout << "\nSum of " << a << " and " << b << " is " << add(a, b) << "." << std::endl;

    std::vector<Person> people = {
        {"Alice", 30},
        {"Bob", 24},
        {"Charlie", 28},
        {"Dana", 35}
    };

    printPeople(people);
    sortPeopleByAge(people);

    std::cout << "\nAfter sorting by age:" << std::endl;
    printPeople(people);

    std::cout << "\nEnter a new person's name: ";
    Person newPerson;
    std::getline(std::cin, newPerson.name);

    std::cout << "Enter " << newPerson.name << "'s age: ";
    std::cin >> newPerson.age;

    people.push_back(newPerson);
    sortPeopleByAge(people);

    std::cout << "\nUpdated list:" << std::endl;
    printPeople(people);

    std::cout << "\nGoodbye!" << std::endl;
    return 0;
}
