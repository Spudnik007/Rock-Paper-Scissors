#include <iostream>
#include <ctime>
#include <cctype>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void showComputerChoice(char computerChoice);
void chooseWinner(char player, char computer);

int main() {

    srand(time(NULL));

    char player;
    char computer;

    do{
    player = getUserChoice();
    computer = getComputerChoice();

    if(player == 'E'){
        break;
    }

    std::cout << "Your choice: ";
    showChoice(player);
    std::cout << "Computers choice: ";
    showComputerChoice(computer);
    
    chooseWinner(player, computer);
    
    std::cout << "Press enter to continue: ";
    std::string dummy;
    std::getline(std::cin, dummy);
    system("clear");

    }while(true);
    

    return 0;
}

char getUserChoice() {

    std::string input;
    char choice = '\0';

    do{
        std::cout << "Type R for Rock, P for Paper, or S for Scissors (E to exit): ";
        std::getline(std::cin, input);

        if(input.length() == 1){
            choice = toupper(input[0]);
        } 
        else {
            choice = '\0';
        }

    }while (choice != 'R' && choice != 'P' && choice != 'S' && choice != 'E');

    return choice;
}

char getComputerChoice() {

    int random;
    char computerChoice;

    random = rand() % 3 + 1;

    if(random == 1){
        computerChoice = 'R';
    }
    else if(random == 2){   
        computerChoice = 'P';
    }
    else {
        computerChoice = 'S';
    }
   
    return computerChoice;
}

void showChoice(char choice){

    switch(choice){
        case 'R': std::cout << "Rock\n";
                    break;
        case 'P': std::cout << "Paper\n";
                    break;
        case 'S': std::cout << "Scissors\n";
                    break;
    }

}

void showComputerChoice(char computerChoice){

    switch(computerChoice){
            case 'R': std::cout << "Rock\n";
                        break;
            case 'P': std::cout << "Paper\n";
                        break;
            case 'S': std::cout << "Scissors\n";
                        break;
        }

}

void chooseWinner(char player, char computer){

    switch(player){
        case 'R': if(computer == 'R'){
                    std::cout << "There is a tie!\n";
                 }
                 else if(computer == 'P'){
                    std::cout << "You lose!\n";
                 }
                 else {
                    std::cout << "You won!\n";
                 }
                 break;
        
        case 'P': if(computer == 'R'){
                    std::cout << "You won!\n";
                 }
                 else if(computer == 'P'){
                    std::cout << "There is a tie!\n";
                 }
                 else {
                    std::cout << "You lose!\n";
                 }
                 break;
        
        case 'S': if(computer == 'R'){
                    std::cout << "You lose!\n";
                 }
                 else if(computer == 'P'){
                    std::cout << "You won!\n";
                 }
                 else {
                    std::cout << "There is a tie!\n";
                 }
                 break;
    }

}