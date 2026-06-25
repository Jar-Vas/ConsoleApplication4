// ConsoleApplication4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cstring>
using namespace std;
class Track {
    static int totalTracks;
    char* _title;
    int _duration;
public:
    Track(const char* title, int duration) {
        _duration = duration;
        _title = new char[strlen(title) + 1];
        strcpy(_title, title);
        totalTracks++;
    }

    void play() {
        cout << "Track: " << _title << ", duration: " << _duration << endl;
    }

    static void showTotal() {
        cout << "Total track: " << totalTracks << endl;
    }

    ~Track() {
        delete[] _title;
        totalTracks--;
    }
};

int Track::totalTracks = 0;

int main()
{
    Track t1("OOO", 10);
    t1.play();
    Track::showTotal();
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
