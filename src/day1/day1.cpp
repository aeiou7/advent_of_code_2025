#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

// using namespace std;
using std::cout;
using std::endl;

int main(int argc, char *argv[]) {
    std::ifstream stream("../src/day1/input");
    std::string str;
    int count = 0;
    int dial = 50;
    while(std::getline(stream, str)) {
        int dial_adj = std::stoi(str.substr(1));
        if(str[0] == 'R') {
            dial += dial_adj;
            while(dial>99) dial -= 100;
        }
        if(str[0] == 'L') {
            dial -= dial_adj;
            while(dial < 0) dial += 100;
        }
        
        cout <<"str is " << str << " dial is " << dial << endl;
        if(dial == 0) count++;
    }
    cout << count << endl;
}