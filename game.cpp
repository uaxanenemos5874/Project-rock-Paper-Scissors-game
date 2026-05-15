// This is Rock Paper Scissors game.
// Date: 15/05/2025, Time: 9:49

#include <iostream>
#include <ctime>

using namespace std;

enum enChoisGame {Ston = 1, Paper = 2, Scissors = 3};

short PPlayer = 0; // Point Player.
short PComputer = 0; // Point Computer
short PDraw = 0; // Point Drow
short ManyRounds = 0;

short ReadManyRound (string Meesage) {

    short Number;
    do {

        cout << Meesage << endl;
        cin >> Number;
    
    }
    while (Number > 10);
       
    return Number;

}

short ChoisPlayer (string Meesage) {

    short Number;
    do {

        cout << Meesage << endl;
        cin >> Number;
    
    }
    while (Number > 3);
       
    return Number;

}



int Random_Number (int From, int To) {

    int RandomNumber;
    RandomNumber = rand () % (To - From + 1) + From;

    return RandomNumber;

}

int Chois_Computer () {

    int ChoisComputer = Random_Number(1, 3);

    return ChoisComputer;

}

string WhoWin (short Plyer, short Computer) {

    if (Plyer == 1 && Computer == 2) {

        return "lose";

    }
    else if (Plyer == 2 && Computer == 3) {

        return "lose";
    
    }
    else if (Plyer == 3 && Computer == 1) {

        return "lose";
    
    }
    else if (Plyer == 1 && Computer == 3) {

        return "win";
    
    }
    else if (Plyer == 2 && Computer == 1) {

        return "win";
    
    }
    else if (Plyer == 3 && Computer == 2) {

        return "win";
    
    }

    return "Drow";

}

void StatusWin () {

    system("color 2F");
    system("powershell -Command \"(New-Object Media.SoundPlayer '.\\sound\\win.wav').PlaySync()\"");

}

void StatusLose () {

    system("color 4F");
    system("powershell -Command \"(New-Object Media.SoundPlayer '.\\sound\\lose.wav').PlaySync()\"");

}

void StatusDraw () {

    system("color 6F");

}

void PointPlayer () {

    PPlayer++;
}

void PointComputer () {

    PComputer++;

}

void PointDraw () {

    PDraw++;

}

void StartRounds () {

    ManyRounds = ReadManyRound("How Many Rounds 1 to 10 ? ");
    short PChois = 0; // ¨Player Chois.
    short CChois = 0; // Computer Chois.

    for (int i = 1; i <= ManyRounds; i++) {

        cout << "Round[" << i << "] begins:\n\n";
        PChois = ChoisPlayer("Your Chois: [1]:Stone, [2]:Paper, [3]:Scissors ? ");
        CChois = Chois_Computer();

        cout << "______________Round [" << i << "] ______________" << endl;
        cout << "Player1 Chois: " << (enChoisGame)PChois << endl;
        cout << "Computer Chois:" << (enChoisGame)CChois << endl;
        if (WhoWin(PChois, CChois) == "win")
        cout << "Round Winner: [Player Winner].\n";
        else if (WhoWin(PChois, CChois) == "lose")
        cout << "Round Winner: [Computer Winner].\n";
        else
        cout << "Round Winner: [No Winner].\n\n";


        if (WhoWin(PChois, CChois) == "win") {

            PointPlayer();
            StatusWin();

        }
        else if (WhoWin(PChois, CChois) == "lose") {

            PointComputer();
            StatusLose();
        
        }
        else {

            PointDraw();
            StatusDraw();
        
        }  

    }

}

void PrintFinalResult () {

    cout << "_________________________________________________\n";
    cout << "\t\t\t" << "+++ Game Over +++" << "\t\t\t" << endl;
    cout << "_________________________________________________\n";
    cout << "_____________________ [Game Results ] ____________\n";
    cout << endl << "Game Rounds : " << ManyRounds << endl;
    cout << "Player1 won times : " << PPlayer << "\n";
    cout << "Computer won times : " << PComputer << endl;
    cout << "Draw times : " << PDraw << endl;
    if (PPlayer > PComputer)
    cout << "Final Winner : Player." << endl;
    else if (PPlayer < PComputer)
    cout << "Final Winner : Computer.\n";
    else
    cout << "Final Winner : No Winner.";
    cout << "_________________________________________________\n";

}

void StartGame () {

    StartRounds();
    PrintFinalResult();
   
}

int main () {

    srand((unsigned)time(NULL));

    char C; // this char a chois player to play again or no.

    do {

    StartGame();
    cout << "Do you want play agian? Y/N?\n";
    cin >> C;

    system("cls");

    }
    while (C == 'y' || C == 'y');

}






