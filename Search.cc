#include "Search.h"

// Operator << (polymorphic)
ostream& operator<<(ostream& ost, const Search& s) {
    s.print(ost);
    return ost;
}

// -------- S_Search --------

S_Search::S_Search(string speaker)
    : speaker(speaker) {}

bool S_Search::matches(const Talk* t) const {
    return t->getSpeaker() == speaker;
}

void S_Search::print(ostream& ost) const {
    ost << "Search by speaker: " << speaker << endl;
}

// -------- K_Search --------

K_Search::K_Search(string keyword)
    : keyword(keyword) {}

bool K_Search::matches(const Talk* t) const {
    return t->contains(keyword);
}

void K_Search::print(ostream& ost) const {
    ost << "Search by keyword: " << keyword << endl;
}

// -------- SK_Search --------

SK_Search::SK_Search(string speaker, string keyword)
    : S_Search(speaker), K_Search(keyword) {}

bool SK_Search::matches(const Talk* t) const {
    return (t->getSpeaker() == speaker) || (t->contains(keyword));
}

void SK_Search::print(ostream& ost) const {
    ost << "Search by speaker OR keyword: " << speaker << ", " << keyword << endl;
}