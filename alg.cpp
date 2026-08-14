#include <iostream>
#include <algorithm>
#include <vector>
#include <random>


using namespace std;

bool greater_num(int value) {
    return value > 10;
}
void motivation(){
    cout << "Start small. Ship Something!\n";
    cout << "Start Now Get Perfect Later! \n";

}


int main () {
    int number;
cout << "C++ Algorithms practice." << "\n";
string green = "\033[32m";
string black = "\033[30m";
string yellow = "\033[33m";
string blue = "\033[34m";
string magenta = "\033[35m";
string red = "\33[31m";
string cyan = "\033[36m";
string white = "\033[37";


    vector<int> numbers = {0,1,2,3,4,5,6,7};
    

    if (none_of(numbers.begin(), numbers.end(), greater_num)) {
        cout << "None of the numbers if greater than 10. \n";
    }
    else {
        cout << "The's a number greater than 10. \n";
    }


motivation();
random_device rd;
mt19937 greater_than(rd());

shuffle(numbers.begin(), numbers.end(),greater_than);
cout << " These are random ones: ";
for (int number : numbers) {
    
   cout << number;
    
}
cout << "\n";

 sort(numbers.begin(), numbers.end());
 cout << "\n";
 cout << "STARTUP QUO." << "\n";
  for (int num : numbers) {

    if (num == 0) {
        cout << num << " What's it?" << "\n";
        continue;
    }
    else if (num == 1){
        cout << num << " Are you really trying to create a solution for a certain problem?" << "\n";
        continue;
    }
    else if(num == 2){
        cout << num << " For a \"business\" to keep running, who will be the customer?"<< "\n";
        continue;
    }
    else if(num = 3) {
        cout << num << " Why hasn't someone already solved it—and what am I seeing that they missed?" << "\n";
        continue;
    }
    else if(num == 4) {
        cout << num << " If I had only 7 days and almost no money, what could I build to prove the idea is possible?";
        continue;
    }
    else if(num == 5) {
        cout << num << " What is the smallest version of my invention that could still create enormous value?" << "\n";
        continue;
    }
    else if(num == 6) {
        cout << num << " What would have to be true for this invention to completely fail?" << "\n";
        continue;
    }
    else if(num == 7){
        cout << num << " If this works 10× better than today's alternatives, what changes for people's lives?" << "\n";
        continue;
    }
    else if(num == 8){
        cout << num << " Who would be desperate enough for this solution to become my first customer?" << "\n";
        continue;
    }
    else if(num == 9) {
        cout << num << " Could this invention become an entire industry rather than merely another product?";
        continue;
    }
    else if(num == 10){
        cout << num << " If I succeed, what becomes possible that is impossible or extremely difficult today?";
        continue;
    }
  cout << num << " This is a sorted data range in an algorithm." << "\n";
  }

  return 0;
}
