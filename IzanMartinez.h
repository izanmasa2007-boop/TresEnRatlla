#pragma once
#include <iostream>

namespace Games {
    namespace TresEnRaya {

        typedef struct Square {

            const char *texture = "[   ]";
            int x = 0, y = 0;
            int owner = -1;
            bool flag = false;

            explicit Square(
                const int x = 0,
                const int y = 0
            );

            void display() const;
            int mark(const int turn);

        } Square;

        typedef struct Board {
            int turn = 0;
            Square squares[9];
            size_t size = 0;

            explicit Board();

            void display() const;
            bool mark(const int x, const int y);
            bool same(int a, int b, int c);
            bool win();
            bool full();

        } Board;
    }
}
