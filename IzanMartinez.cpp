#include "IzanMartinez.h"

namespace Games {
    namespace TresEnRaya {

        // ---------- Square ----------

        Square::Square(const int x, const int y, const bool valid) : x(x), y(y), valid(valid) {}

        void Square::display() const {
            cout << this->texture;
        }

        int Square::mark(const int turn) {
            if (this->flag) return turn;
            this->flag  = true;
            this->texture = turn? "[ O ]" : "[ X ]";
            this->owner = turn;
            return turn? 0 : 1;
        }

        // ---------- Board ----------

        Board::Board() {
            for (int y = 0; y < 3; y++)
            {
                for (int x = 0; x < 3; x++)
                {
                    this->squares[this->size++] = Square(x, y, true);
                }
            }
        }

        void Board::display() const {

            for (size_t index = 0; index < this->size; index++)
            {
                if (index && index % 3 == 0) cout << endl;
                this->squares[index].display();
            }
            cout << endl;
        }

        bool Board::mark(const int x, const int y) {
            bool available = true;
            for (size_t index = 0; index < this->size; index++)
            {
                if (Square& square = this->squares[index]; square.x == x && square.y == y)
                {
                    if (const int newTurn = square.mark(this->turn); newTurn == this->turn)
                    {
                        available = false;
                    }
                    else this->turn = newTurn;
                    break;
                }
            }
            return available;
        }

        Square& Board::getSquare(const int x, const int y) {
            static Square target;
            for (size_t index = 0; index < this->size; index++)
            {
                if (Square& square = this->squares[index]; square.x == x && square.y == y) return square;
            }
            return target;
        }

        bool Board::same(int a, int b, int c) {
            return squares[a].flag && squares[a].owner == squares[b].owner && squares[b].owner == squares[c].owner;
        }

        bool Board::win() {
            for (int i = 0; i < 3; i++) {
                if (same(i * 3, i * 3 + 1, i * 3 + 2)) return true;
                if (same(i, i + 3, i + 6)) return true;
            }
            return same(0, 4, 8) || same(2, 4, 6);
        }

        bool Board::full() {
            for (size_t index = 0; index < this->size; index++)
                if (!this->squares[index].flag) return false;
            return true;
        }
    }
}
