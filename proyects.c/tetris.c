#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <conio.h>   
#include <windows.h> 

#define ANCHO 10
#define ALTO 20

// Códigos de colores para la consola de Windows
#define RESET   7
#define CYAN    11 // Pieza I
#define AZUL    9  // Pieza J
#define AMARILLO 14 // Pieza O / L
#define VERDE   10 // Pieza S
#define MORADO  13 // Pieza T
#define ROJO    12 // Pieza Z

const int COLORES[8] = {RESET, CYAN, AZUL, AMARILLO, AMARILLO, VERDE, MORADO, ROJO};

int tablero[ALTO][ANCHO] = {0};
int puntuacion = 0;

const int PIEZAS[7][4][4] = {
    {{0,0,0,0},{1,1,1,1},{0,0,0,0},{0,0,0,0}}, // I
    {{1,0,0,0},{1,1,1,0},{0,0,0,0},{0,0,0,0}}, // J
    {{0,0,1,0},{1,1,1,0},{0,0,0,0},{0,0,0,0}}, // L
    {{0,1,1,0},{0,1,1,0},{0,0,0,0},{0,0,0,0}}, // O
    {{0,1,1,0},{1,1,0,0},{0,0,0,0},{0,0,0,0}}, // S
    {{0,1,0,0},{1,1,1,0},{0,0,0,0},{0,0,0,0}}, // T
    {{1,1,0,0},{0,1,1,0},{0,0,0,0},{0,0,0,0}}  // Z
};

typedef struct {
    int forma[4][4];
    int x, y;
    int id;
} Pieza;

Pieza piezaActual;

// Cambia el color del texto en la consola de Windows
void setColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

// Oculta el cursor 
void ocultarCursor() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO cursorInfo;
    GetConsoleCursorInfo(hConsole, &cursorInfo);
    cursorInfo.bVisible = FALSE;
    SetConsoleCursorInfo(hConsole, &cursorInfo);
}

// Posiciona el cursor en la esquina superior izquierda sin borrar pantalla
void resetCursor() {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD coord = {0, 0};
    SetConsoleCursorPosition(hConsole, coord);
}
//Genera una pieza random al inicio de la matriz
void nuevaPieza() {
    int id = rand() % 7;
    piezaActual.id = id + 1;
    piezaActual.x = ANCHO / 2 - 2;
    piezaActual.y = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            piezaActual.forma[i][j] = PIEZAS[id][i][j];
        }
    }
}
//Comprueba que la pieza no colisione ni sobrepase a la matriz
int hayColision(int px, int py, int forma[4][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (forma[i][j]) {
                int nx = px + j;
                int ny = py + i;
                if (nx < 0 || nx >= ANCHO || ny >= ALTO) return 1;
                if (ny >= 0 && tablero[ny][nx]) return 1;
            }
        }
    }
    return 0;
}

void rotarPieza() {
    int temp[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            temp[j][3 - i] = piezaActual.forma[i][j];
        }
    }
    if (!hayColision(piezaActual.x, piezaActual.y, temp)) {
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                piezaActual.forma[i][j] = temp[i][j];
            }
        }
    }
}

void fijarPieza() {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (piezaActual.forma[i][j]) {
                tablero[piezaActual.y + i][piezaActual.x + j] = piezaActual.id;
            }
        }
    }
}

void limpiarLineas() {
    for (int i = ALTO - 1; i >= 0; i--) {
        int llena = 1;
        for (int j = 0; j < ANCHO; j++) {
            if (tablero[i][j] == 0) {
                llena = 0;
                break;
            }
        }
        if (llena) {
            puntuacion += 100;
            for (int k = i; k > 0; k--) {
                for (int j = 0; j < ANCHO; j++) {
                    tablero[k][j] = tablero[k - 1][j];
                }
            }
            for (int j = 0; j < ANCHO; j++) tablero[0][j] = 0;
            i++;
        }
    }
}

void renderizar() {
    resetCursor();
    setColor(RESET);
    printf("=== TETRIS WINDOWS (10x20) ===\n");
    printf("Puntos: %d\n", puntuacion);
    printf("+");
    for (int i = 0; i < ANCHO; i++) printf("--");
    printf("+\n");

    for (int i = 0; i < ALTO; i++) {
        printf("|");
        for (int j = 0; j < ANCHO; j++) {
            int esPiezaActual = 0;

            if (i >= piezaActual.y && i < piezaActual.y + 4 &&
                j >= piezaActual.x && j < piezaActual.x + 4) {
                if (piezaActual.forma[i - piezaActual.y][j - piezaActual.x]) {
                    esPiezaActual = 1;
                }
            }

            if (esPiezaActual) {
                setColor(COLORES[piezaActual.id]);
                printf("[]");
                setColor(RESET);
            } else if (tablero[i][j] > 0) {
                setColor(COLORES[tablero[i][j]]);
                printf("[]");
                setColor(RESET);
            } else {
                printf("  ");
            }
        }
        printf("|\n");
    }

    printf("+");
    for (int i = 0; i < ANCHO; i++) printf("--");
    printf("+\n");
    printf("Controles: [A] Izq  [D] Der  [W] Rotar  [S] Bajar  [Q] Salir\n");
}

int main() {
    srand(time(NULL));
    ocultarCursor();
    system("cls");
    nuevaPieza();

    int temporizador = 0;
    int juegoTerminado = 0;

    while (!juegoTerminado) {
        renderizar();

        
        if (kbhit()) {
            char tecla = getch();
            if (tecla == 'a' || tecla == 'A') {
                if (!hayColision(piezaActual.x - 1, piezaActual.y, piezaActual.forma)) piezaActual.x--;
            } else if (tecla == 'd' || tecla == 'D') {
                if (!hayColision(piezaActual.x + 1, piezaActual.y, piezaActual.forma)) piezaActual.x++;
            } else if (tecla == 's' || tecla == 'S') {
                if (!hayColision(piezaActual.x, piezaActual.y + 1, piezaActual.forma)) piezaActual.y++;
            } else if (tecla == 'w' || tecla == 'W') {
                rotarPieza();
            } else if (tecla == 'q' || tecla == 'Q') {
                break;
            }
        }

        if (++temporizador >= 5) {
            temporizador = 0;
            if (!hayColision(piezaActual.x, piezaActual.y + 1, piezaActual.forma)) {
                piezaActual.y++;
            } else {
                fijarPieza();
                limpiarLineas();
                nuevaPieza();
                if (hayColision(piezaActual.x, piezaActual.y, piezaActual.forma)) {
                    juegoTerminado = 1;
                }
            }
        }

        Sleep(50); // Función de pausa nativa de windows.h (en milisegundos)
    }

    setColor(RESET);
    printf("\n%cJuego Terminado! Puntuacion final: %d\n",33, puntuacion);
    getchar();
    return 0;
}