#include<iostream>
#include<ctime>

void drawBoard(char *spaces);
void playerMove(char *spaces, char player);
void computerMove(char *spaces, char computer);
bool checkWin(char *spaces, char player);
bool checkTie(char *spaces);

int main(){

    srand(time(0));

    char spaces[9] = {' ',' ',' ',' ',' ',' ',' ',' ',' '};
    bool isRunning = true;
    char player = 'X';
    char computer = 'O';

    drawBoard(spaces);

    while(isRunning){

        playerMove(spaces, player);
        drawBoard(spaces);
        if(checkWin(spaces, player)){
            isRunning = false;
            break;
        }
        else if(checkTie(spaces)){
            isRunning = false;
            break;
        }

        computerMove(spaces, computer);
        drawBoard(spaces);
        if(checkWin(spaces, player)){
            isRunning = false;
            
            break;
        } 
        else if(checkTie(spaces)){
            isRunning = false;
            
            break;
        }
    }

    std::cout << "Thanks for playing!\n";

    return 0;

}
void drawBoard(char *spaces){
    std::cout << '\n';
    std::cout << "   |   |   \n";
    std::cout <<" "<<spaces[0]<<" |"<<" "<<spaces[1]<<" |"<<" "<<spaces[2]<<" \n";
    std::cout << "___|___|___\n";
    std::cout << "   |   |   \n";
    std::cout <<" "<<spaces[3]<<" |"<<" "<<spaces[4]<<" |"<<" "<<spaces[5]<<" \n";
    std::cout << "___|___|___\n";
    std::cout << "   |   |   \n";
    std::cout <<" "<<spaces[6]<<" |"<<" "<<spaces[7]<<" |"<<" "<<spaces[8]<<" \n";
    std::cout << "   |   |   \n";
}
void playerMove(char *spaces, char player){
    int number;

    do{
        std::cout << "Enter a number(To choose am available tile form 1-9): ";
        std::cin >> number;
        number--;
    }while(number < 0 || number > 8 || spaces[number] != ' ');

    spaces[number] = player;
}
void computerMove(char *spaces, char computer){
    int number;

    while(true){
        number = rand() % 9;
        if(spaces[number] == ' '){
            spaces[number] = computer;
            break;
        }
    }
    
}
bool checkWin(char *spaces, char player){
    if((spaces[0] != ' ') && (spaces[0] == spaces[1]) && (spaces[1] == spaces[2])){
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[3] != ' ') && (spaces[3] == spaces[4]) && (spaces[4] == spaces[5])){
        spaces[3] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[6] != ' ') && (spaces[6] == spaces[7]) && (spaces[7] == spaces[8])){
        spaces[6] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[0] != ' ') && (spaces[0] == spaces[3]) && (spaces[3] == spaces[6])){
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[1] != ' ') && (spaces[1] == spaces[4]) && (spaces[4] == spaces[7])){
        spaces[1] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[2] != ' ') && (spaces[2] == spaces[5]) && (spaces[5] == spaces[8])){
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[0] != ' ') && (spaces[0] == spaces[4]) && (spaces[4] == spaces[8])){
        spaces[0] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[2] != ' ') && (spaces[2] == spaces[4]) && (spaces[4] == spaces[6])){
        spaces[2] == player ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else{
        return false;
    }

    return true;
}
bool checkTie(char *spaces){

    for(int i = 0; i < 9; i++){
        if(spaces[i] == ' '){
            return false;
            break;
        }
    }

    std::cout << "IT'S A TIE!\n";
    return true;
}