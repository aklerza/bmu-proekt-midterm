#include <bits/stdc++.h> 
using namespace std;

class bayt {
    public:
        int bitler[8] = {0};
       
        bayt(int given[]) {
            for (int i=0;i<8;i++) {
                bitler[i] = given[i];
            }
        };
       
        unsigned int unsigned_integer() {
            unsigned int ans = 0;
            for (int i=0;i<8;i++) {
                ans += bitler[i] * pow(2, (8-i) );
            }                
            return ans;
        };
       
        int signed_signmagnitude_integer() {
            signed int ans = 0;
            for (int i=1;i<8;i++) {
                ans += bitler[i] * pow(2, (7-i) );
            }            
            if (bitler[0]) {
                ans = ans * -1;
            }
            return ans;            
        };
       
        int signed_onescomplement_integer() {
            int inverted[8] = {0};
            for (int i=0;i<8;i++) {
                inverted[i] = !bitler[i];
            }
            signed int ans = 0;
            for (int i=1;i<8;i++) {
                ans += inverted[i] * pow(2, (7-i) );
            }
            if (bitler[0]) {
                ans = ans * -1;
            }
            return ans;
        };
       
        int signed_twoscomplement_integer() {
            int inverted[8] = {0};
            for (int i=0;i<8;i++) {
                inverted[i] = !bitler[i];
            };
            signed int ans = 0;
            for (int i=1;i<8;i++) {
                ans += inverted[i] * pow( 2, (7-i) );
            };
            ans++;
            if (bitler[0]) {
                ans *= -1;
            };
            return ans;
        }
};

int main() {
   
    //             7 6 5 4 3 2 1 0
    int eded[8] = {1,1,1,1,1,1,1,1};
    bayt ededim(eded);
    cout << "unsigned integer: " << ededim.unsigned_integer() << "\n";
    cout << "Sign-Magnitude representation integer: " << ededim.signed_signmagnitude_integer() << "\n";
    cout << "1's Complement representation integer: " << ededim.signed_onescomplement_integer() << "\n";
    cout << "2's Complement representation integer: " << ededim.signed_twoscomplement_integer() << "\n";
   
}

