#ifndef SUMMITSTREAM_H
#define SUMMITSTREAM_H

#include <iostream>
#include <string>
#include <cstdlib>
#include "List.h"
#include "Conference.h"
#include "Search.h"

using namespace std;

class SummitStream {
private:
    List<Conference*> conferences;

public:
    // Destructor
    ~SummitStream();
    // Add Conference
    void addConference(Conference* c);

    // Add Talk to a Conference
    bool addTalk(Talk* t, const string& conferenceName);

    // Get all Conferences
    const List<Conference*>& getConferences() const;

    // Get Conference by index
    Conference* getConference(int index) const;

    // Get Conference by name
    Conference* getConference(const string& name) const;

    // Get Talks matching a Search
    void getTalks(const Search& search, List<Talk*>& result) const;
};

#endif