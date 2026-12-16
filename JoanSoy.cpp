#include "JoanSoy.h"

namespace Games {
    namespace TresEnRaya {

        int ask(Board& board, const int turn) {
            try {
                int row = 0, column = 0;
                cout << "Insert a row number: ";
                cin >> row;
                if (cin.fail())
                {
                    if (cin.eof()) return 5;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << endl;
                    cout << "That's not a number, try a number from 0 to 2!" << endl;
                    return turn;
                }
                if (row > 2)
                {
                    cout << endl;
                    cout << "Row too big, try something smaller than 3!" << endl;
                    return turn;
                }
                if (row < 0)
                {
                    cout << endl;
                    cout << "Row too small, try 0 or more!" << endl;
                    return turn;
                }
                cout << "Insert a column number: ";
                cin >> column;
                if (cin.fail())
                {
                    if (cin.eof()) return 5;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << endl;
                    cout << "That's not a number, try a number from 0 to 2!" << endl;
                    return turn;
                }
                if (column > 2)
                {
                    cout << endl;
                    cout << "Column too big, try something smaller than 3!" << endl;
                    return turn;
                }
                if (column < 0)
                {
                    cout << endl;
                    cout << "Column too small, try 0 or more!" << endl;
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
            cout << "Crosses' turn" << endl;
            while (true) {
                bool next = true;
                turn = ask(board, turn);
                switch (turn) {
                    case 0: {
                        cout << "Crosses' turn" << endl;
                        break;
                    } case 1: {
                        cout << "Circles' turn" << endl;
                        break;
                    } case 2: {
                        cout << "Crosses won!" << endl;
                        next = false;
                        break;
                    } case 3: {
                        cout << "Circles won!" << endl;
                        next = false;
                        break;
                    } case 4: {
                        cout << "Draw!" << endl;
                        next = false;
                        break;
                    } case 5: {
                        cout << endl << "No more input, bye!" << endl;
                        return;
                    } default: break;
                }
                board.display();
                if (!next) break;
            }
                while (true) {
                    char again;
                    cout << "Do you want to continue? (y/n): ";
                    cin >> again;
                    if (cin.fail())
                    {
                        cout << endl << "Ok then, bye!" << endl;
                        return;
                    }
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
