#include "SummitStream.h"

// Destructor
SummitStream::~SummitStream() {
    for (int i = 0; i < conferences.getSize(); ++i) {
        delete conferences[i];
    }
}

// Add Conference
void SummitStream::addConference(Conference* c) {
    conferences += c;
}

// Add Talk to a Conference by name
bool SummitStream::addTalk(Talk* t, const string& conferenceName) {
    for (int i = 0; i < conferences.getSize(); ++i) {
        if (*conferences[i] == conferenceName) {
            conferences[i]->add(t);
            return true;
        }
    }

    cerr << "Conference not found" << endl;
    return false;
}

// Return const reference to conferences
const List<Conference*>& SummitStream::getConferences() const {
    return conferences;
}

// Get Conference by index
Conference* SummitStream::getConference(int index) const {
    if (index < 0 || index >= conferences.getSize()) {
        cerr << "Conference index out of bounds" << endl;
        exit(1);
    }
    return conferences[index];
}

// Get Conference by name
Conference* SummitStream::getConference(const string& name) const {
    for (int i = 0; i < conferences.getSize(); ++i) {
        if (*conferences[i] == name) {
            return conferences[i];
        }
    }

    cerr << "Conference not found" << endl;
    exit(1);
}

// Get Talks matching Search
void SummitStream::getTalks(const Search& search, List<Talk*>& result) const {
    // Optional but smart: clear result first
    result.clear();

    for (int i = 0; i < conferences.getSize(); ++i) {
        Conference* conf = conferences[i];

        for (int j = 0; j < conf->getSize(); ++j) {
            Talk* talk = conf->getTalk(j);

            if (search.matches(talk)) {
                result += talk;
            }
        }
    }
}