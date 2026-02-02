#include "pch.h"
#include "Engine.h"
#include "Speicher.h"
#include <iostream>


Engine::Engine()
{
    Muenzanzahl = -1;
}


void Engine::run()
{
    

    do
    {
        std::cout << "Bitte geben Sie die Anzahl der Muenzen ein: ";
        std::cin >> Muenzanzahl;

        if (Muenzanzahl >= 2)
        {
            Speicher save1(Muenzanzahl);
            save1.ausgabeSpielfeldCMD();
            play();
        }
        else if (Muenzanzahl == 1)
        {
            Speicher save1(Muenzanzahl);
            save1.ausgabeSpielfeldCMD();
            std::cout << "Spieler" << save1.getSpieler() << " hat gewonnen";
        }
        else
        {
            std::cout << "Bitte geben Sie eine Positive Ganzzahl, die groesser als 1 ist, ein." << std::endl;
            Muenzanzahl = 0;
        }
    } while (Muenzanzahl <= 0);
}

void Engine::play()
{
    for (size_t i = 0; i < Muenzanzahl/*????????????*/; i++)//Wie viele Züge sind Möglich????
    {

    }
}


/*7            6       5       4       3   2
151          141     131     121     111 101
232          222     212     202     
313          1032    1022    1012    
1123         10401   10301   10201   
11311        11211   11111   11011   
12121        12021   
    20121   
    20202   
    101202  
    1012101 
    1020201 
    1101201 
    1102011 
    1110111 */
