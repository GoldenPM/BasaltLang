#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(const int argc, char* argv[])
{

    for (int i = 1; i < argc; i++)
    {
        fstream file;

        file.open(argv[i], ios::in);

        if (!file.is_open())
        {
            cout << "Failed to open file" << argv[i] << "\n";
            continue;
        }

        string line;

        while (getline(file, line))
        {
            cout << line << "\n";
        }

        file.close();

    }

    return 0;
}