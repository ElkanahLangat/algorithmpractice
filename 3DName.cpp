#include <iostream>
#include <vector>
#include <random>
#include <thread>
#include <chrono>

using namespace std;

int main() {
    // 1. FIXED: Renamed vector to 'colors' (plural) to avoid naming conflict
    vector<string> colors = {
        "\033[91m", // Bright Red
        "\033[92m", // Bright Green
        "\033[93m", // Bright Yellow
        "\033[94m", // Bright Blue
        "\033[95m", // Bright Magenta
        "\033[96m", // Bright Cyan
 
        "\033[31m", // FIXED: Added missing comma right here
        "\033[32m", // Green
        "\033[33m", // Yellow
        "\033[34m", // Blue
        "\033[35m", // Magenta
        "\033[36m", // Cyan
    };
    string reset = "\033[0m";

    random_device rd;
    mt19937 gen(rd());

    // 2. FIXED: Uses the updated 'colors' vector size
    uniform_int_distribution<int> randomColor(
        0, colors.size() - 1
    );

    while (true) {
        // Clear screen and reset cursor to home
        cout << "\033[2J\033[H";

        // 3. FIXED: Accesses 'colors' vector to assign to individual string 'color'
        string color = colors[randomColor(gen)]; 
        cout << color;

        cout << R"(
EEEEEEEE   L          K     K        A           NN             N          A            H      H
E          L          K   K         A A          N  N           N         A A           H      H
E          L          K   K        A   A         N    N         N        A   A          H      H
EEEEEEEE   L          KKK         A A A A        N      N       N       A A A A         HH HH HH
E          L          K   K      A       A       N        N     N      A       A        H      H
E          L          K   K     A         A      N          N   N     A         A       H      H
EEEEEEEE   LLLLLLL    K     K  A           A     N            NNN    A           A      H      H
    

TTTTTTTTTTTTTTTTTTTTTTTT        OOOOO
TTTTTTTTTTTTTTTTTTTTTTTT      OO      OO
          TTTT              OO          OO 
          TTTT             OO            OO
          TTTT            OO              OO
          TTTT            OO              OO
          TTTT             OO            OO
          TTTT               OO         OO
          TTTT                 OO     OO
          TTTT                   OOOO

   
                                                 R R R R               S  S  S
MMM                MMM            A            R          R           S         S
MM  MM           MM MM           A A          R           R          S           S
MM    MM       MM   MM          A   A         R           R           S
MM      MM   MM     MM         A     A        R         R               S
MM        MM        MM        A       A       RR R R RR                   S
MM                  MM       A  A A A  A      R        R                     S
MM                  MM      A           A     R         R                      S
MM                  MM    A             A    R          R             S         S
MM                  MM    A               A   R           R            S        S
MM                  MM   A                 A  R            R             S  S  S 
    )";                                                                     
    cout << reset;                                                                        
                                                                            
        this_thread::sleep_for(
            chrono::milliseconds(200)
        );
    }

    return 0;
}
