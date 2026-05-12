#include <iostream>
#include <vector>

using namespace std;

enum Piece {
    none, 
    whitePawn,
    whiteBishop,
    whiteKnight,
    whiteRook,
    whiteQueen,
    whiteKing,
    blackPawn,
    blackBishop,
    blackKnight,
    blackRook,
    blackQueen,
    blackKing
};
#define pawnWorth 1
#define bishopWorth 3
#define knightWorth 3
#define rookWorth 5
#define queenWorth 9
#define kingWorth 10000000


class Board{
private:
    vector<vector<int>> board;
    int whitesTurn = true;
    int whiteCastled = false;
    int blackCastled = false;


public:
    void initializeBoard(){
        int whitesTurn = true;
        int whiteCastled = false;
        int blackCastled = false;
        board = {
            {blackRook, blackKnight, blackBishop, blackQueen, blackKing, blackBishop, blackKnight, blackRook},
            {blackPawn, blackPawn, blackPawn, blackQueen, blackPawn, blackPawn, blackPawn, blackPawn},
            {none, none, none, none, none, none, none, none}, 
            {none, none, none, none, none, none, none, none}, 
            {none, none, none, none, none, none, none, none}, 
            {none, none, none, none, none, none, none, none}, 
            {whitePawn, whitePawn, whitePawn, whitePawn, whitePawn, whitePawn, whitePawn, whitePawn},
            {whiteRook, whiteKnight, whiteBishop, whiteQueen, whiteKing, whiteBishop, whiteKnight, whiteRook}
        };
    }

    void printBoard(){
        for(int row = 0; row < 8; row++){
            for (int col = 0; col < 8; col++){
                switch(board[row][col]){
                    case none: cout << " "; break;
                    case whitePawn: cout << "\033[31mP\033[0m"; break;
                    case whiteBishop: cout << "\033[31mB\033[0m"; break;
                    case whiteKnight: cout << "\033[31mN\033[0m"; break;
                    case whiteRook: cout << "\033[31mR\033[0m"; break;
                    case whiteQueen:cout << "\033[31mQ\033[0m"; break;
                    case whiteKing: cout << "\033[31mK\033[0m"; break;
                    case blackPawn: cout << "\033[32mP\033[0m"; break;
                    case blackBishop: cout << "\033[32mB\033[0m"; break;
                    case blackKnight: cout << "\033[32mN\033[0m"; break;
                    case blackRook: cout << "\033[32mR\033[0m"; break;
                    case blackQueen: cout << "\033[32mQ\033[0m"; break;
                    case blackKing: cout << "\033[32mK\033[0m"; break;
                }
            }
            cout << '\n';
        }
        return;
    }

    void makeMove(string move){

    }

    int evaluatePosition(){
        int result = 0;
        // checkmate for white = int max
        


        // checkmate for black = int min



        // statemate = 0

        // sum pieces on board by point values
        for (int row = 0; row < 8; row++){
            for (int col = 0; col < 8; col++){
                switch(board[row][col]){
                    case whitePawn: result += pawnWorth; break;
                    case whiteBishop: result += bishopWorth; break;
                    case whiteKnight: result += knightWorth; break;
                    case whiteRook: result += rookWorth; break;
                    case whiteQueen: result += queenWorth; break;
                    case blackPawn: result -= pawnWorth; break;
                    case blackBishop: result -= bishopWorth; break;
                    case blackKnight: result -= knightWorth; break;
                    case blackRook: result -= rookWorth; break;
                    case blackQueen: result -= queenWorth; break;
                }
            }
        }
        return result;
    }

};

int main (int argc, char** argv){
    Board board;
    board.initializeBoard();
    board.printBoard();

    cout << board.evaluatePosition();

    return 0;
}




