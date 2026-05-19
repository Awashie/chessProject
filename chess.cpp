#include <iostream>
#include <vector>
#include <stack>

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

struct Piece{
    int row;
    int col;
    int type;
};

class Board{
private:
    vector<vector<int>> board;
    
    bool whitesTurn = true;
    bool whiteCanCastle = true;
    bool blackCanCastle = true;
    stack<string> moveList;
    vector<Piece> whitePieceList;
    vector<Piece> blackPieceList;


    vector<string> possibleMoves(){
        if (whitesTurn){
            for (int i = 0; i < whitePieceList; i++){
                switch(whitePieceList[i].type){
                    case whitePawn:
                    case whiteBishop:
                    case whiteKnight:
                    case whiteRook:
                    case whiteQueen:
                    case whiteKing:
                }
            }
        }    
        else {

        }
    }

    


public:
    void initializeBoard(){
        bool whitesTurn = true;
        bool whiteCanCastle = true;
        bool blackCanCastle = true;
        
        while (!moveList.empty()){
            moveList.pop();
        }

        whitePieceList = {
            {6, 0, whitePawn}, {6, 1, whitePawn}, {6, 2, whitePawn}, {6, 3, whitePawn}, {6, 4, whitePawn}, {6, 5, whitePawn}, {6, 1, whitePawn}, {6, 7, whitePawn},
            {7, 0, whiteRook}, {7, 1, whiteKnight}, {7, 2, whiteBishop}, {7, 3, whiteQueen}, {7, 4, whiteKing}, {7, 5, whiteBishop}, {7, 6, whiteKnight}, {7, 7, whiteRook}
        };
        
        blackPieceList = {
            {1, 0, blackPawn}, {1, 1, blackPawn}, {1, 2, blackPawn}, {1, 3, blackPawn}, {1, 4, blackPawn}, {1, 5, blackPawn}, {1, 1, blackPawn}, {1, 7, blackPawn},
            {0, 0, blackRook}, {0, 1, blackKnight}, {0, 2, blackBishop}, {0, 3, blackQueen}, {0, 4, blackKing}, {0, 5, blackBishop}, {0, 6, blackKnight}, {0, 7, blackRook}
        };

        board = {
            {blackRook, blackKnight, blackBishop, blackQueen, blackKing, blackBishop, blackKnight, blackRook},
            {blackPawn, blackPawn, blackPawn, blackPawn, blackPawn, blackPawn, blackPawn, blackPawn},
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




