#include <iostream>
#include "Database.h"
#include "Parser.h"
using namespace std;

int main() {
    Database db("data");
    cout<< "Mini Database Engine (type EXIT to quit)\n";

    while (true) {
        cout << "\nSQL>>";
        string query;
        getline(cin, query);

        if (query == "EXIT" || query == "exit") break;

        try {
            Parser::execute(query, db);
        } catch (const exception& e) {
            cout<< "Error: " <<e.what() << endl;
        }
    }
    return 0;
}