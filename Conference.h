#ifndef CONFERENCE_H
#define CONFERENCE_H

#include <iostream>
#include <string>
#include <cstdlib>
#include "List.h"
#include "Talk.h"

using namespace std;

class Conference {
private:
    List<Talk*> talks;
    string name;
    string description;

public:
    // Constructor
    Conference(string name, string description);

    // Destructor
    ~Conference();

    // Operator ==
    bool operator==(const string& rhs) const;

    // Talk access
    Talk* getTalk(int index) const;
    int getSize() const;

    // Getter
    string getName() const;

    // Printing
    void print(ostream& ost) const;
    void printWithTalks(ostream& ost) const;

    // Add Talk
    void add(Talk* t);

    // Operator <<
    friend ostream& operator<<(ostream& ost, const Conference& c);
};

#endif