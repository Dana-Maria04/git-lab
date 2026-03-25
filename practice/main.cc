#include <iostream>
#include <cstdlib>
#include <ctime>
#include <random>

using namespace std;

int main() {
    cout << "Generare numar random in 5 moduri diferite:" << endl;

    // Metoda 1: rand() clasic din C
    srand(time(0));
    cout << "1. Metoda rand() clasica: " << rand() << endl;

    // Metoda 2: std::random_device (foloseste entropia sistemului de operare)
    random_device rd;
    cout << "2. std::random_device: " << rd() << endl;

    // Metoda 3: mt19937 (Motorul Mersenne Twister - standardul de aur in C++)
    mt19937 gen_mt(rd());
    cout << "3. std::mt19937: " << gen_mt() << endl;

    // Metoda 4: minstd_rand (Generator Liniar Congruential)
    minstd_rand gen_lcg(rd());
    cout << "4. std::minstd_rand: " << gen_lcg() << endl;

    // Metoda 5: ranlux48 (Motor Subtract-with-carry)
    ranlux48 gen_ranlux(rd());
    cout << "5. std::ranlux48: " << gen_ranlux() << endl;

    return 0;
}
