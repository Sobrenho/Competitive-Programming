#include <bits/stdc++.h>
using namespace std;

//Constroe todas as posições e ve a distância dessa posição pra grid atual. Se escolhe a menor distância.

#define INF 1000000


int test_case = 1, dist = INF;

int positions[8];
int cur_positions[8];

void removePositions(int pos, int col, array<array<bool, 8>, 8> &grid){
    int count = 1;
    for(int i=col+1; i<8; i++){

        grid[pos][i] = false; //horizontal

        if (pos + count < 8) // diagonal pra baixo
            grid[pos+count][i] = false;
        
        if(pos - count >= 0) //diagonal pra cima
            grid[pos-count][i] = false;
        
        count++;
    }

}


void showBoard(array<array<bool, 8>, 8> &grid){
    for(int i=0;i<8;i++){
        for(int j=0; j<8;j++){
            cout << (grid[i][j]? 1:0) << " ";

        }
        cout << endl;
    }
    cout << "---------------------------" << endl << endl;
}


int distance(){
    int sum = 0;
    for(int i=0; i<8; i++){
        if(positions[i] != cur_positions[i]){
            sum++;
        }
    }

    return sum;
}




void PlaceQueen(int col, array<array<bool, 8>, 8> grid){
    if(col == 8){
        dist = min(dist, distance());
        //cout << "solucao: " << dist << " --> ";
        //for(int i=0; i< 8;i++){
        //    cout << cur_positions[i] << " ";
        //}
        //cout << endl;
        return;
    }
    for(int i=0; i<8; i++){
        if(grid[i][col] == true){
            cur_positions[col] = i;
            array<array<bool, 8>, 8> newGrid = grid;

            removePositions(i, col, newGrid);
            PlaceQueen(col+1, newGrid);
            
        }
    }
}



int main()
{
    std::ios::sync_with_stdio(false);
    
    int pos;
    while(cin >> pos){
        dist = INF;
        positions[0] = pos-1;

        for(int i=1; i<8;i++){
            cin >> pos;
            positions[i] = pos-1;
        }

        int start_pos = 0;
        while(start_pos < 8){

            array<array<bool, 8>, 8> grid;
            
            for(int i=0; i<8; i++){ //limpando board
                for(int j=0;j<8;j++){
                    grid[i][j] = true;
                }
            }
            
            cur_positions[0] = start_pos;
            removePositions(start_pos, 0, grid);

            PlaceQueen(1, grid);


            start_pos++;
        }


        cout << "Case " << test_case << ": " << dist << endl;
        test_case++;
    }



}

