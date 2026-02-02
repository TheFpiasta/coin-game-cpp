#pragma once
#include <vector>

/**Enthaelt alle relevanten Variablen.
*
* Die Klasse Speicher zusaetzlich eine Methode, zur anzeige des Spielstandes.
*
*@pre fordert bei der erstellung eine positive Ganzzahl, welche die Münzenanzahl repraesentiert.
*/
class Speicher
{
public:
    /**Erweiterter Konstruktor.
    *
    *Erstellt zusätzlich den anfangszustand des Spieles.
    *Die Münzen werden immer in der mitte des Spielfeldes aufgestabelt.
    *Das Spielfeld ist bei ungeraden Zahlen genauso, bei geraden Zahlen um ein groeßer wie die
    *Münzenanzahl. Der Anfangsspieler ist immer Spieler0.
    *
    *@param Anzahl Anzahl der Münzen
    */
    Speicher(unsigned int Anzahl);
    ~Speicher() = default;

    /**Zum bearbeiten des Vektors p_Spielfeld.
    *
    *@pre fordert eine positive Ganzzahl
    *@param FeldNr Stelle des zu aendernden Wertes
    *@param Wert der neue zuzuweisende Wert
    */
    void bearbeiteSpielfeld(unsigned int FeldNr, unsigned int Wert);

    /**hilft der Methode ausgabeSpielfeldCMD bei bestimmten Ausgaben
    *@param h hilfsvariable zur Zwichenspeicherung
    */
    void AusgabeHilfs(unsigned int h);

    /**Gibt den aktullen Spielstand auf der Konsole aus.
    */
    void ausgabeSpielfeldCMD();

    /**Speichert alle Spielzuege
    *
    *@pre fordert eine positive Ganzzahl
    *@param FeldNr Stelle des Zuges
    */
    void setSpielzug(unsigned int FeldNr);

    /**zur bestimmung des letzten Spielzuges.
    *
    *@pre es wurde bereitsein Spielzug ausgefuehrt und gespeichert
    *@return gibt den letzden Spielzug zurück
    */
    unsigned int getSpielzug();

    /**Aendert den Spieler, der am zug ist.
    */
    void setSpieler();

    /**Ermittlet den Spieler, der gerade am Zug ist.
    *
    *@return den Spieler, der gerade am zug ist.
    */
    bool getSpieler();

private:
    /**Speichert den aktuellen Spielzustand
    *
    *@pre fordert eine positive Ganzzahl
    */
    std::vector<unsigned int> p_Spielfeld;

    /**Speichert alle Spielzuege
    *
    *@pre fordert eine positive Ganzzahl
    */
    std::vector<unsigned int> p_Spielzug;

    /**Spichert den Spieler, der am Zug ist
    */
    bool p_Spieler;
};

