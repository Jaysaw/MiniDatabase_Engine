#include "Parser.h"
#include <sstream>
#include <iostream>

void Parser::execute(const string& query, Database& db) {
    stringstream ss(query);
    string command;
    ss >> command;

    if (command == "CREATE" || command ==  "create") {
        string table, name;
        ss >> table >> name;

        string cols;
        getline(ss, cols);
        cols = cols.substr(cols.find("(") + 1);
        cols.pop_back();

        stringstream css(cols);
        vector<string> columns;
        string col;

        while( getline(css, col, ',')) columns.push_back(col);

        db.createTable(name, columns);
        cout << "Table Created\n";
    }

    else if (command == "INSERT" || command == "insert") {
        string into, name, valuesWord;
        ss >> into >> name >> valuesWord;

        string vals;
        getline(ss, vals);
        vals = vals.substr(vals.find("(") + 1);
        vals.pop_back();

        stringstream vss(vals);
        vector<string> values;
        string val;

        while (getline(vss,val, ',')) values.push_back(val);

        db.getTable(name).insertRow(values);
        cout<<"Row inserted\n";
    }

    else if (command == "SELECT" || command == "select") {
        string star, from , name;
        ss >> star >> from >> name;
        db.getTable(name).selectAll();
    }

    else if (command == "DELETE") {
        string from, name, where, condition;
        ss >> from >> name >> where >> condition;

        auto pos = condition.find('=');
        string col = condition.substr(0,pos);
        string val = condition.substr(pos + 1);

        db.getTable(name).deleteWhere(col, val);
        cout<<"Row deleted\n";
    }
      else {
          throw runtime_error("Invalid SQL Command");
      }

}

