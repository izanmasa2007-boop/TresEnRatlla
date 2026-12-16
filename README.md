# Tres en ratlla

**Autors:** Izan Martínez Sancho i Joan Soy
1r CFGS DAM · ICB2 · Programació (0485)

## Descripció

Joc del tres en ratlla en C++ per consola. Juguen dos jugadors (X i O) per torns. A cada torn s'escriu la fila i la columna (de 0 a 2) i el programa marca la casella. Quan algú fa 3 en ratlla (fila, columna o diagonal) guanya, i si el tauler s'omple és empat. Al final pregunta si vols tornar a jugar.

El projecte té 5 fitxers:

- `main.cpp`: el `main()`, que crida `start()` dins d'un bucle mentre es vulgui tornar a jugar.
- `IzanMartinez.h` + `IzanMartinez.cpp`: el tauler (`Square` i `Board`).
- `JoanSoy.h` + `JoanSoy.cpp`: el joc (`ask()` i `start()`).

## Esquema del disseny descendent

```
main()                                       NIVELL 1
└── start()  (es repeteix mentre es vulgui)  NIVELL 1
    ├── Board()                              NIVELL 2
    ├── Board::display()                     NIVELL 2
    │   └── Square::display()                NIVELL 3
    └── ask(Board& board, int turn)          NIVELL 2
        ├── Board::mark(int x, int y)        NIVELL 3
        ├── Board::win()                     NIVELL 3
        └── Board::full()                    NIVELL 3
```

Dades compartides: l'objecte `Board` (array de 9 caselles `Square` i el torn) es crea a `start()` i es passa per referència a `ask()`.

## Repartiment de tasques

- **Izan Martínez Sancho (alumne 1):** `IzanMartinez.h` i `IzanMartinez.cpp`, el tauler.
- **Joan Soy (alumne 2):** `JoanSoy.h` i `JoanSoy.cpp`, el joc.
- `main.cpp` i les proves, entre els dos.

## Reflexió

El que més ens ha costat ha estat comprovar quan algú guanya, perquè s'han de mirar les files, les columnes i les dues diagonals. El disseny descendent ens ha ajudat a repartir la feina: un s'encarregava del tauler i l'altre del joc, i només havíem d'acordar quins paràmetres passava cada funció. També ens ha servit per tenir el codi més ordenat. Si poguéssim millorar el joc, hi afegiríem un marcador de partides guanyades i la possibilitat de jugar contra l'ordinador.
