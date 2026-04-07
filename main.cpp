#include <bits/stdc++.h>
using namespace std;

static bool hasWin(const array<string,3>& b, char p){
    for(int i=0;i<3;i++){
        if(b[i][0]==p && b[i][1]==p && b[i][2]==p) return true;
        if(b[0][i]==p && b[1][i]==p && b[2][i]==p) return true;
    }
    if(b[0][0]==p && b[1][1]==p && b[2][2]==p) return true;
    if(b[0][2]==p && b[1][1]==p && b[2][0]==p) return true;
    return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    array<string,3> b;
    for(int i=0;i<3;i++){
        if(!(cin>>b[i])) return 0;
        if((int)b[i].size()!=3) return 0;
    }

    int cx=0, co=0, cd=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            char c=b[i][j];
            if(c=='x') cx++;
            else if(c=='o') co++;
            else if(c=='-') cd++;
            else {
                // Unknown char -> mark invalid by making counts impossible later
            }
        }
    }

    // Turn validity: x starts, players alternate
    if(!(cx==co || cx==co+1)){
        cout << "invalid\n";
        return 0;
    }

    bool xw = hasWin(b,'x');
    bool ow = hasWin(b,'o');

    // Both cannot win in a valid game
    if(xw && ow){
        cout << "invalid\n";
        return 0;
    }

    if(xw){
        // x must have just moved
        if(cx!=co+1){
            cout << "invalid\n";
        } else {
            cout << "win\n";
        }
        return 0;
    }

    if(ow){
        // o must have just moved
        if(cx!=co){
            cout << "invalid\n";
        } else {
            cout << "lose\n";
        }
        return 0;
    }

    // No winner yet
    if(cd>0) cout << "ongoing\n";
    else cout << "tie\n";
    return 0;
}
