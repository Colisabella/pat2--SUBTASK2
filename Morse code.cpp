// KGOMOTSO SEKOATI
//Translates English messages into Morse code
// 11-05-2026

#include <iostream>
#include <string>

using namespace std;

int main() {
    // Morse code for letters A-Z
    string morseCode[] = {
        ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---",
        "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",
        "..-", "...-", ".--", "-..-", "-.--", "--.."
    };

    string message; //Stores user input
    string fullMorse = "";


// Input user message
    cout << "Enter message (UPPERCASE A-Z only): ";
    getline(cin, message);

    cout << "\n--- Individual Letters ---" << endl; // Display individual letters

//Sends message characters
    for (int i = 0; i < message.length(); i++) {
        char letter = message[i]; //Convert to uppercase


        if (letter >= 'A' && letter <= 'Z') {
            string code = ""; //Morse code using if else statement

            if (letter == 'A') code = ".-";
            else if (letter == 'B') code = "-...";
            else if (letter == 'C') code = "-.-.";
            else if (letter == 'D') code = "-..";
            else if (letter == 'E') code = ".";
            else if (letter == 'F') code = "..-.";
            else if (letter == 'G') code = "--.";
            else if (letter == 'H') code = "....";
            else if (letter == 'I') code = "..";
            else if (letter == 'J') code = ".---";
            else if (letter == 'K') code = "-.-";
            else if (letter == 'L') code = ".-..";
            else if (letter == 'M') code = "--";
            else if (letter == 'N') code = "-.";
            else if (letter == 'O') code = "---";
            else if (letter == 'P') code = ".--.";
            else if (letter == 'Q') code = "--.-";
            else if (letter == 'R') code = ".-.";
            else if (letter == 'S') code = "...";
            else if (letter == 'T') code = "-";
            else if (letter == 'U') code = "..-";
            else if (letter == 'V') code = "...-";
            else if (letter == 'W') code = ".--";
            else if (letter == 'X') code = "-..-";
            else if (letter == 'Y') code = "-.--";
            else if (letter == 'Z') code = "--..";

//Display letter with its Morse code
            cout << letter << ": " << code << endl;

            if (fullMorse != "") {
                fullMorse += "   ";
            }
            fullMorse += code;
        }
    }

    cout << "\n--- Full Message ---" << endl;
    cout << "Morse Code: " << fullMorse << endl;

    return 0;
}

// Completed the Morse code
