#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Pokemon {
private:
    string name;
    vector<int> stats;  // attack, defense, speed

public:
    Pokemon(string name);
    void updateStats(int attack, int defense, int speed);
    void printDetails() const;
    string getName() const;
};

Pokemon::Pokemon(string name) {
    this->name = name;
    stats = {10, 10, 5};
}

void Pokemon::updateStats(int attack, int defense, int speed) {
    stats[0] = attack;
    stats[1] = defense;
    stats[2] = speed;
}

void Pokemon::printDetails() const {
    cout << "Name: " << name << endl;
    cout << "Attack: " << stats[0] << endl;
    cout << "Defense: " << stats[1] << endl;
    cout << "Speed: " << stats[2] << endl;
}

string Pokemon::getName() const {
    return name;
}

void addPokemon(vector<Pokemon>& team, const string& name) {
    team.push_back(Pokemon(name));
}

void updatePokemonStats(vector<Pokemon>& team, const string& name,
                        int attack, int defense, int speed) {
    for (auto& pokemon : team) {
        if (pokemon.getName() == name) {
            pokemon.updateStats(attack, defense, speed);
        }
    }
}

void printAllPokemonDetails(const vector<Pokemon>& team) {
    for (const auto& pokemon : team) {
        pokemon.printDetails();
        cout << "------------------" << endl;
    }
}

int main() {
    vector<Pokemon> team;

    addPokemon(team, "Pikachu");
    addPokemon(team, "Charmander");
    addPokemon(team, "Squirtle");

    updatePokemonStats(team, "Pikachu", 25, 15, 30);

    printAllPokemonDetails(team);

    return 0;
}
