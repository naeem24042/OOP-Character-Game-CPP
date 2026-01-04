#include <iostream>
using namespace std;
//Here i have maked a base class named as 'character'. 
class Character {
private:
    string name;
    int health;
    int attackPower;
    int defensePower;

public:
    // For assigning values or intitialization 
    Character(string n, int h, int a, int d) {
        name = n;
        health = h;
        attackPower = a;
        defensePower = d;
    }

    //Here i used the getter function that get(return) the value of private data members as we discussed in class.
    string Name() { return name; }
    int Health() { return health; }
    int AttackingPower() { return attackPower; }
    int DefendingPower() { return defensePower; }

    // here we used abstract function which has nothing in its body and give common interface as in my code there is a common
    //class named as a 'character'
    virtual void performAttack() = 0;
    virtual void performDefense() = 0;
};

// According to my task i haev made the classes whcih has inheritance and inherit to other classes.
class CloseCombatant : public Character {
public:
    CloseCombatant(string n, int h, int a, int d) : Character(n, h, a, d) {}
    void performDefense() override {
        cout << "Blocking with armor! Defense: " << DefendingPower() << endl;
    }
};

class Marksman : public Character {
public:
    Marksman(string n, int h, int a, int d) : Character(n, h, a, d) {}
    void performDefense() override {
        cout << "Keeping distance! Defense: " << DefendingPower() << endl;
    }
};

class Spellcaster : public Character {
public:
    Spellcaster(string n, int h, int a, int d) : Character(n, h, a, d) {}
    void performDefense() override {
        cout << "Using magic shield! Defense: " << DefendingPower() << endl;
    }
};
// these are the sub-classes that inherits to the above classes.
class ShieldBearer : public CloseCombatant {
public:
    ShieldBearer(string n, int h, int a, int d) : CloseCombatant(n, h, a, d) {}
    void performAttack() override {
        cout << "Swinging shield! Attack: " << AttackingPower() << endl;
    }
};

class SneakAttacker : public CloseCombatant {
public:
    SneakAttacker(string n, int h, int a, int d) : CloseCombatant(n, h, a, d) {}
    void performAttack() override {
        cout << "Striking from shadows! Attack: " << AttackingPower() * 2 << endl;
    }
};
class Archer : public Marksman {
public:
    Archer(string n, int h, int a, int d) : Marksman(n, h, a, d) {}
    void performAttack() override {
        cout << "Firing arrow! Attack: " << AttackingPower() << endl;
    }
};

class Healer : public Spellcaster {
public:
    Healer(string n, int h, int a, int d) : Spellcaster(n, h, a, d) {}
    void performAttack() override {
        cout << "Healing ally! Restoring " << AttackingPower() << " health" << endl;
    }
};

class Firecaster : public Spellcaster {
public:
    Firecaster(string n, int h, int a, int d) : Spellcaster(n, h, a, d) {}
    void performAttack() override {
        cout << "Casting fire blast! Attack: " << AttackingPower() * 1.5 << endl;
    }
};
int main() {
    cout << "All Game Members are:" << endl;

    ShieldBearer c1("Ali", 100, 20, 15);
    SneakAttacker c2("Abdullah", 90, 15, 10);
    Archer c3("Naeem", 80, 18, 8);
    Healer c4("Fahad", 85, 12, 10);
    Firecaster c5("Mohsin", 95, 25, 12);

    // Polymorphism concept
    Character* team[5] = { &c1, &c2, &c3, &c4, &c5 };

    for (int i = 0; i < 5; i++) {
        //here is the ploymorphsim concept which I used here
        cout << (*team[i]).Name() << " in action:" << endl;
        (*team[i]).performAttack();
        (*team[i]).performDefense();
        cout << endl;
    }

    return 0;
}