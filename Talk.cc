#include "Talk.h"

// Constructor
Talk::Talk(string title, string speaker, string keywords, string audio, string videoFile)
    : title(title), speaker(speaker), keywords(keywords), audio(audio), videoFile(videoFile) {}

Talk::Talk(string title, string speaker, string keywords, string audio)
    : title(title), speaker(speaker), keywords(keywords), audio(audio), videoFile("") {}

// Getters
string Talk::getTitle() const {
    return title;
}
string Talk::getSpeaker() const {
    return speaker;
}
string Talk::getKeywords() const {
    return keywords;
}
string Talk::getAudio() const {
    return audio;
}
string Talk::getVideoFile() const {
    return videoFile;
}

// Check if keyword exists in keywords string
bool Talk::contains(const string& keyword) const {
    return keywords.find(keyword) != string::npos;
}

// Print function
void Talk::print(ostream& ost) const {
    ost << "Speaker: " << speaker << endl;
    ost << "Title: " << title << endl;
    ost << "Keywords: " << keywords << endl;
}

// Stream insertion operator
ostream& operator<<(ostream& ost, const Talk& t) {
    t.print(ost);
    return ost;
}