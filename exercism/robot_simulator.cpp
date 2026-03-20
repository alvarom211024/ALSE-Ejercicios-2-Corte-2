#include <bits/stdc++.h>
using namespace std;

/**
 * @class Robot
 * @brief Simula un robot en una grilla infinita.
 */
class Robot {
private:
    int x, y; ///< Coordenadas
    string dir; ///< Dirección actual
    vector<string> dirs = {"N", "E", "S", "W"};

public:

    /**
     * @brief Constructor
     */
    Robot(int x, int y, string dir) : x(x), y(y), dir(dir) {}

    /**
     * @brief Girar a la derecha
     */
    void turnRight() {
        int i = find(dirs.begin(), dirs.end(), dir) - dirs.begin();
        dir = dirs[(i + 1) % 4];
    }

    /**
     * @brief Girar a la izquierda
     */
    void turnLeft() {
        int i = find(dirs.begin(), dirs.end(), dir) - dirs.begin();
        dir = dirs[(i + 3) % 4];
    }

    /**
     * @brief Avanzar
     */
    void advance() {
        if (dir == "N") y++;
        else if (dir == "S") y--;
        else if (dir == "E") x++;
        else x--;
    }

    /**
     * @brief Ejecuta instrucciones
     */
    void execute(string instructions) {
        for (char c : instructions) {
            if (c == 'R') turnRight();
            else if (c == 'L') turnLeft();
            else if (c == 'A') advance();
        }
    }

    /**
     * @brief Imprime estado actual
     */
    void printStatus() {
        cout << "Posicion: (" << x << ", " << y << ") Direccion: " << dir << endl;
    }
};

/**
 * @brief Main de prueba
 */
int main() {
    cout << "=== ROBOT TEST ===" << endl;

    Robot robot(7, 3, "N");
    robot.execute("RAALAL");

    robot.printStatus();

    return 0;
}