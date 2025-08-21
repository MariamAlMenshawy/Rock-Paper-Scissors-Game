#include<iostream>
#include<cstdlib>
#include <ctime>

using namespace std;

string GameRules(int playerChoice, int computerChoice) 
{	
	if (computerChoice == 1) {
		if (playerChoice == 1) {
			return "No Winner";
		}
		else if (playerChoice == 2) {
			return "Player";
		}
		else if (playerChoice == 3) {
			return "Computer";
		}
	}
	else if (computerChoice == 2) {
		if (playerChoice == 1) {
			return "Computer";
		}
		else if (playerChoice == 2) {
			return "No Winner";
		}
		else if (playerChoice == 3) {
			return "Player";
		}
	}
	else if (computerChoice == 3) {
		if (playerChoice == 1) {
			return "Player";
		}
		else if (playerChoice == 2) {
			return "Computer";
		}
		else if (playerChoice == 3) {
			return "No Winner";
		}
	}
}
void displayResult(int playerChoice , int computerChoice , string winner ,int i) {
	cout << "\n----------Round [" << i << "] Result----------\n";
	string computer,player;
	if (computerChoice == 1) {
		computer = "Rock";
	}
	else if (computerChoice == 2) {
		computer = "Paper";
	}
	else {
		computer = "Scissors";
	}

	if (playerChoice == 1) {
		player = "Rock";
	}
	else if (playerChoice == 2) {
		player = "Paper";
	}
	else {
		player = "Scissors";
	}

	cout << "Computer Choice = " << computer << "\n";
	cout << "Player Choice = " << player << "\n";
	cout << "Round Winner = [" << winner << "]\n\n";
	cout << "------------------------------------\n\n";

}
void Game(int rounds) 
{
	int playerScore = 0;
	int computerScore = 0;
	int drawScore = 0;

	for (int i = 1;i <= rounds; i++) {

		int playerChoice;
		int computerChoice = rand() % 3 + 1;

		cout << "Round [" << i << "] Begins:\n";
		do {
			cout << "Enter your choice : [ 1.Rock - 2.Paper - 3.Scissors ] ";
			cin >> playerChoice;
		} while (playerChoice != 1 && playerChoice != 2 && playerChoice != 3);
		string winner = GameRules(playerChoice, computerChoice);
		if (winner == "Player") {
			playerScore++;
		}
		else if (winner == "Computer") {
			computerScore++;
		}
		else {
			drawScore++;
		}
		
		displayResult(playerChoice, computerChoice, winner, i);
	}
	
	cout << "\t_____________________________________________\n\n";
	cout << "\t================ Game Over ==================\n";
	cout << "\t_____________________________________________\n\n";
	cout << "\t______________[Game Results ]________________\n\n";

	cout << "\tGame Rounds : " << rounds << "\n";
	cout << "\tPlayer won times : " << playerScore << "\n";
	cout << "\tComputer won times : " << computerScore << "\n";
	cout << "\tDraw times : " << drawScore << "\n";
	if (computerScore > playerScore) {
		cout << "\tFinal Winner : Computer \n";
	}
	else if (computerScore < playerScore) {
		cout << "\tFinal Winner : Player \n";
	}
	else {
		cout << "\tFinal Winner : No Winner \n";
	}
	cout << "\t_____________________________________________\n\n";
}


int main()
{
	srand(time(0));
	string s;

	cout << "========== Rock, Paper, Scissors Game ==========\n\n";
	do {

		int rounds;
		do{
		cout << "How Many Rounds 1 to 10 ? ";
		cin >> rounds;
		} while (rounds < 1 || rounds > 10);

		cout << "\n";

		Game(rounds);

		
		cout << "Do you want to play again ? (Yes/No)";
		cin >> s;

	} while ( s == "Yes" || s== "yes" || s== "YES");

	cout << "\nThanks for playing!\n\n";
	return 0;
}