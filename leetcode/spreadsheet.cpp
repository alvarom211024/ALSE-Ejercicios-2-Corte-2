#include <bits/stdc++.h>
using namespace std;

/**
 * @class Spreadsheet
 * @brief Simula una hoja de cálculo con 26 columnas (A-Z).
 */
class Spreadsheet {
private:
    vector<vector<int>> grid; ///< Matriz de valores

public:

    /**
     * @brief Constructor
     * @param rows Número de filas
     */
    Spreadsheet(int rows) {
        grid = vector<vector<int>>(rows, vector<int>(26, 0));
    }

    /**
     * @brief Convierte columna letra a índice
     */
    int getCol(char c) {
        return c - 'A';
    }

    /**
     * @brief Convierte referencia de celda a fila
     */
    int getRow(string cell) {
        return stoi(cell.substr(1)) - 1;
    }

    /**
     * @brief Asigna valor a celda
     */
    void setCell(string cell, int value) {
        grid[getRow(cell)][getCol(cell[0])] = value;
    }

    /**
     * @brief Reinicia celda a 0
     */
    void resetCell(string cell) {
        grid[getRow(cell)][getCol(cell[0])] = 0;
    }

    /**
     * @brief Obtiene valor de número o celda
     */
    int getVal(string s) {
        if (isalpha(s[0])) {
            return grid[stoi(s.substr(1)) - 1][getCol(s[0])];
        }
        return stoi(s);
    }

    /**
     * @brief Evalúa fórmula tipo "=X+Y"
     */
    int getValue(string formula) {
        formula = formula.substr(1);
        int pos = formula.find('+');

        string X = formula.substr(0, pos);
        string Y = formula.substr(pos + 1);

        return getVal(X) + getVal(Y);
    }
};

/**
 * @brief Función principal de prueba
 */
int main() {
    cout << "=== SPREADSHEET TEST ===" << endl;

    Spreadsheet sheet(3);

    cout << sheet.getValue("=5+7") << endl;

    sheet.setCell("A1", 10);
    cout << sheet.getValue("=A1+6") << endl;

    sheet.setCell("B2", 15);
    cout << sheet.getValue("=A1+B2") << endl;

    sheet.resetCell("A1");
    cout << sheet.getValue("=A1+B2") << endl;

    return 0;
}