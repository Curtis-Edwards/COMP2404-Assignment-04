#include "Conference.h"

// Constructor
Conference::Conference(string name, string description)
    : name(name), description(description) {}

// Destructor
Conference::~Conference() {
    for (int i = 0; i < talks.getSize(); ++i) {
        delete talks[i];
    }
}

// Compare Conference name with string
bool Conference::operator==(const string& rhs) const {
    return name == rhs;
}

// Get Talk at index
Talk* Conference::getTalk(int index) const {
    if (index < 0 || index >= talks.getSize()) {
        cerr << "Conference index out of bounds" << endl;
        exit(1);
    }
    return talks[index];
}

// Get number of Talks
int Conference::getSize() const {
    return talks.getSize();
}

// Get name
string Conference::getName() const {
    return name;
}

// Print Conference info
void Conference::print(ostream& ost) const {
    ost << "Conference: " << name << endl;
    ost << "Description: " << description << endl;
}

// Print Conference with Talks
void Conference::printWithTalks(ostream& ost) const {
    print(ost);
    for (int i = 0; i < talks.getSize(); ++i) {
        ost << endl;
        ost << *(talks[i]);
    }
}

// Add Talk
void Conference::add(Talk* t) {
    talks += t;
}

// Stream insertion operator
ostream& operator<<(ostream& ost, const Conference& c) {
    c.print(ost);
    return ost;
}
