#include "pch.h"
#include "speicher.h"
#include <iostream>

Speicher::Speicher(unsigned int Anzahl)
{
    p_Spieler = false;
    if (Anzahl == 0)
    {
        p_Spielfeld.resize(Anzahl + 1, 0);
    }
    else if (Anzahl % 2 == 0)
    {
        p_Spielfeld.resize(Anzahl + 1, 0);
        p_Spielfeld[Anzahl / 2] = Anzahl;
    }
    else
    {
        p_Spielfeld.resize(Anzahl, 0);
        p_Spielfeld[Anzahl / 2] = Anzahl;
    }
}


void Speicher::bearbeiteSpielfeld(unsigned int FeldNr, unsigned int Wert)
{
    p_Spielfeld[FeldNr] = Wert;
}

void Speicher::AusgabeHilfs(unsigned int h)
{
    if (h < 10)
    {
        std::cout << "|  " << h;
    }
    else if (h < 100)
    {
        std::cout << "| " << h;
    }
    else
    {
        std::cout << "|" << h;
    }

}

void Speicher::ausgabeSpielfeldCMD()
{
    for (size_t i = 0; i < p_Spielfeld.size(); i++)
    {
        AusgabeHilfs(p_Spielfeld[i]);
    }
    std::cout << "|" << std::endl;
    for (size_t i = 0; i < p_Spielfeld.size(); i++)
    {
        std::cout << "|---";
    }
    std::cout << "|" << std::endl;
    for (size_t i = 0; i < p_Spielfeld.size(); i++)
    {
        AusgabeHilfs(i);
    }
    std::cout << "|" << std::endl;
}

void Speicher::setSpielzug(unsigned int FeldNr)
{
    p_Spielzug.push_back(FeldNr);
}

unsigned int Speicher::getSpielzug()
{
    return p_Spielzug.back();
}

void Speicher::setSpieler()
{
    if (p_Spieler == true)
    {
        p_Spieler = false;
    }
    else
    {
        p_Spieler = true;
    }
}

bool Speicher::getSpieler()
{
    return p_Spieler;
}