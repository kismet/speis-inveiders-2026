// Copyright 2026 Stefano Lenzi &lt;stefano@lenzi.pro&gt;
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#ifndef SPEIS_INVEIDERS_GAMEPLAY_H
#define SPEIS_INVEIDERS_GAMEPLAY_H

extern const char MISSILE_SYMBOL;
extern const char NAVICELLA_SYMBOL;
extern const char VUOTO_SYMBOL;
extern const char NEMICO_SYMBOL;
extern const char BARRIER_SYMBOL;
extern const char MISSILE_NEMICO_SYMBOL;
extern const char MISSILE_NEMICO_E_NEMICO_SYMBOL;
extern const char BOMB_SYMBOL;
extern const unsigned int RIGHE;
extern const unsigned int COLONNE;
extern const unsigned int MISSILE_BASIC_SPEED;
extern const double MISSILE_TIME_REDUCTION;
extern const double MOVEMENT_TIME_REDUCTION;
extern char tabellone[27][23];
extern const char TABELLONE[27][23];
extern unsigned const int START_MISSILE_TIME;
extern unsigned const int START_MOVEMENT_TIME;
void main_menu();

void pause_menu();

void stampaInt(int valore, char* buffer, int dim);

void printGame();

void main_menu();

void passoSinistro();

void passoDestro();

bool generaSparo();

void avanzaSparo();

void aggiornaEsplosioni();

void spostaInBassoNemico();

void spostaASinistraNemici();

void spostaADestraNemici();

bool destra();

bool sinistra();

bool basso();

void spostaNemici();

void sparoAlieni ();

void gameOver();

void resetStatusPlay();

void inizializzaPartita (char dst[27][23], const char source[27][23], char modalita);

void levelUP();

void credits();

void avanzoSparoAlieni ();

void continuoConVittoria ();

void checkBarriera(int c);

void inizializzaBarriere();

void checkVitaBarriera();

void generaBomba ();

void spostaBomba ();

void esplodiBomba (int righe, int colonna);

#endif //SPEIS_INVEIDERS_GAMEPLAY_H


