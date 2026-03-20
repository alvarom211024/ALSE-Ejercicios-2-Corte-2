#include <bits/stdc++.h>
using namespace std;

/**
 * @class Queen
 * @brief Representa una reina en el tablero.
 */
class Queen {
public:
    int x, y; ///< Posición

    /**
     * @brief Constructor
     */
    Queen(int x, int y) : x(x), y(y) {}
};

/**
 * @brief Determina si dos reinas se pueden atacar
 * @return true si se atacan
 */
bool canAttack(Queen q1, Queen q2) {
    return (q1.x == q2.x) ||
           (q1.y == q2.y) ||
           (abs(q1.x - q2.x) == abs(q1.y - q2.y));
}

/**
 * @brief Main de prueba
 */
int main() {
    cout << "=== QUEEN ATTACK TEST ===" << endl;

    Queen q1(2, 3);
    Queen q2(5, 6);

    if (canAttack(q1, q2))
        cout << "SI se atacan" << endl;
    else
        cout << "NO se atacan" << endl;

    return 0;
}