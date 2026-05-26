#include <iostream>
#include <conio.h>
#include "practise.h" 

using namespace std;

int main() {
    srand(time(0));
    char otaq[10][10];

    Player p(0, 0);
    Box b1(rand() % 8 + 1, rand() % 8 + 1);
    Box b2(rand() % 8 + 1, rand() % 8 + 1);

    while (true) {
        system("cls");

        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) otaq[i][j] = '0';
        }

        otaq[p.x][p.y] = 'M';
        otaq[b1.x][b1.y] = '*';
        otaq[b2.x][b2.y] = '*';

        cout << "Qutu 1 kunce catdimi?: " << (b1.kuncdedir ? "BELI" : "XEYR") << endl;
        cout << "Qutu 2 kunce catdimi?: " << (b2.kuncdedir ? "BELI" : "XEYR") << endl;
        cout << "----------------------------------------" << endl;

        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) cout << otaq[i][j] << " ";
            cout << endl;
        }

        int key = _getch();
        int yeni_x = p.x;
        int yeni_y = p.y;

        if (key == 224) {
            key = _getch();
            if (key == 72) yeni_x--;
            else if (key == 80) yeni_x++;
            else if (key == 75) yeni_y--;
            else if (key == 77) yeni_y++;
        }

        if (yeni_x >= 0 && yeni_x < 10 && yeni_y >= 0 && yeni_y < 10) {

            if (yeni_x == b1.x && yeni_y == b1.y) {
                int q_yeni_x = b1.x + (b1.x - p.x);
                int q_yeni_y = b1.y + (b1.y - p.y);

                if (q_yeni_x >= 0 && q_yeni_x < 10 && q_yeni_y >= 0 && q_yeni_y < 10) {
                    b1.x = q_yeni_x;
                    b1.y = q_yeni_y;
                    p.x = yeni_x;
                    p.y = yeni_y;

                    b1.yoxla();
                }
            }

            else if (yeni_x == b2.x && yeni_y == b2.y) {
                int q_yeni_x = b2.x + (b2.x - p.x);
                int q_yeni_y = b2.y + (b2.y - p.y);

                if (q_yeni_x >= 0 && q_yeni_x < 10 && q_yeni_y >= 0 && q_yeni_y < 10) {
                    b2.x = q_yeni_x;
                    b2.y = q_yeni_y;
                    p.x = yeni_x;
                    p.y = yeni_y;

                    b2.yoxla();
                }
            }
            else {
                p.x = yeni_x;
                p.y = yeni_y;
            }
        }
    }
    return 0;
}