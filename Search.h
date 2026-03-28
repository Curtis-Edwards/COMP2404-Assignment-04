#ifndef SEARCH_H
#define SEARCH_H

#include <iostream>
#include <string>
#include "Talk.h"

using namespace std;

// Abstract base class
class Search {
public:
    virtual ~Search() {}

    // Pure virtual functions
    virtual bool matches(const Talk* t) const = 0;
    virtual void print(ostream& ost) const = 0;

    // Operator <<
    friend ostream& operator<<(ostream& ost, const Search& s);
};

// Speaker search
class S_Search : public virtual Search {
protected:
    string speaker;

public:
    S_Search(string speaker);

    bool matches(const Talk* t) const override;
    void print(ostream& ost) const override;
};

// Keyword search
class K_Search : public virtual Search {
protected:
    string keyword;

public:
    K_Search(string keyword);

    bool matches(const Talk* t) const override;
    void print(ostream& ost) const override;
};

// Speaker OR Keyword search
class SK_Search : public S_Search, public K_Search {
public:
    SK_Search(string speaker, string keyword);

    bool matches(const Talk* t) const override;
    void print(ostream& ost) const override;
};

#endif