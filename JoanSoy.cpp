#include "JoanSoy.h"

namespace Games {
    namespace TresEnRaya {

        int ask(Board& board, const int turn) {
            try {
                int row = 0, column = 0;
                cout << "Insert a row number: ";
                cin >> row;
                if (row > 2)
                {
                    cout << endl;
                    cout << "Row too bing, try something smaller than 3!" << endl;
                    return turn;
                }
                if (row < 0)
                {
                    cout << endl;
                    cout << "Row too small, try something grater than 0!" << endl;
                    return turn;
                }
                cout << "Insert a column number: ";
                cin >> column;
                if (column > 2)
                {
                    cout << endl;
                    cout << "Column too bing, try something smaller than 3!" << endl;
                    return turn;
                }
                if (column < 0)
                {
                    cout << endl;
                    cout << "Column too small, try something grater than 0!" << endl;
                    return turn;
                }
                if (!board.mark(column, row))
                {
                    cout << endl;
                    cout << "Position already taken, please try again!" << endl;
                    return turn;
                }
                if (board.win()) return turn? 3 : 2;
                if (board.full()) return 4;
                return turn? 0 : 1;
            } catch (exception& e) {}
            return turn;

        }



        void start() {
            int turn = 0;
            Board board;
            board.display();
            while (true) {
                bool next = true;
                turn = ask(board, turn);
                switch (turn) {
                    case 0: {
                        cout << "Crosse's turn" << endl;
                        break;
                    } case 1: {
                        cout << "Circle's turn" << endl;
                        break;
                    } case 2: {
                        cout << "Crosse's won!" << endl;
                        next = false;
                        break;
                    } case 3: {
                        cout << "Circle's won!" << endl;
                        next = false;
                        break;
                    } case 4: {
                        cout << "Draw!" << endl;
                        next = false;
                        break;
                    } default: break;
                }
                if (!next) break;
                board.display();
            }
                while (true) {
                    char again;
                    cout << "Do you want to continue? (y/n): ";
                    cin >> again;
                    if (again == 'y' || again == 'Y')
                    {
                        return start();
                    }
                    if (again == 'n' || again == 'N')
                    {
                        cout << "Ok then, bye!" << endl;
                        return;
                    }
                }
        }
    }
}
