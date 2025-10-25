//#include <iostream>
//#include <string>
//using namespace std;
//
//
//
//class Pet {
//protected:
//    string name;
//    string type;
//public:
//    Pet(string n, string t) : name(n), type(t) {}
//    virtual void showInfo() const {
//        cout << "Type: " << type << endl;
//        cout << "Name: " << name << endl;
//    }
//    virtual ~Pet() {}
//};
//
//
//
//class Dog : public Pet {
//    string breed;
//    int age;
//public:
//    Dog(string n, string b, int a) : Pet(n, "Dog"), breed(b), age(a) {}
//    void showInfo() const override {
//        Pet::showInfo();
//        cout << "Breed: " << breed << endl;
//        cout << "Age: " << age << endl;
//        cout << endl;
//    }
//};
//
//
//
//class Cat : public Pet {
//    string color;
//public:
//    Cat(string n, string c) : Pet(n, "Cat"), color(c) {}
//    void showInfo() const override {
//        Pet::showInfo();
//        cout << "Color: " << color << endl;
//        cout << endl;
//    }
//};
//
//class Parrot : public Pet {
//    bool canTalk;
//public:
//    Parrot(string n, bool t) : Pet(n, "Parrot"), canTalk(t) {}
//    void showInfo() const override {
//        Pet::showInfo();
//        cout << "Can talk: " << (canTalk ? "Yes" : "No") << endl;
//        cout << endl;
//    }
//};
//
//
//
//int main() {
//    string name, breed, color;
//    int age;
//    bool talk;
//
//    cout << "Enter dog's name: ";
//    getline(cin, name);
//    cout << "Enter dog's breed: ";
//    getline(cin, breed);
//    cout << "Enter dog's age: ";
//    cin >> age;
//    cin.ignore();
//    Dog dog(name, breed, age);
//
//    cout << "Enter cat's name: ";
//    getline(cin, name);
//    cout << "Enter cat's color: ";
//    getline(cin, color);
//    Cat cat(name, color);
//
//    cout << "Enter parrot's name: ";
//    getline(cin, name);
//    cout << "Can parrot talk? (1 - yes, 0 - no): ";
//    cin >> talk;
//    Parrot parrot(name, talk);
//
//    cout << "\n============ Pets Information\n\n";
//    dog.showInfo();
//    cat.showInfo();
//    parrot.showInfo();
//    return 0;
//}
