#pragma once

class Player {
public:
    int x, y;

    Player(int baslangicX, int baslangicY) {
        x = baslangicX;
        y = baslangicY;
    }
};

class Box {
public:
    int x, y;

    bool kuncdedir;

    Box(int baslangicX, int baslangicY) {
        x = baslangicX;
        y = baslangicY;
        kuncdedir = false;
    }

    void yoxla() {
        if ((x == 0 && y == 0) || (x == 0 && y == 9) ||
            (x == 9 && y == 0) || (x == 9 && y == 9)) {
            kuncdedir = true;
        }
        else {
            kuncdedir = false;
        }
    }
}; 
