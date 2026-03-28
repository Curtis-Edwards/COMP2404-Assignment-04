#ifndef TALK_H
#define TALK_H

#include <iostream>
#include <string>

using namespace std;

class Talk {
    private:
        string title;
        string speaker;
        string keywords;
        string audio;
        string videoFile;

    public:
        // Constructors
        Talk(string title, string speaker, string keywords, string audio, string videoFile);
        Talk(string title, string speaker, string keywords, string audio);

        // Getters
        string getTitle() const;
        string getSpeaker() const;
        string getKeywords() const;
        string getAudio() const;
        string getVideoFile() const;

        // Keyword search
        bool contains(const string& keyword) const;

        // Print function
        void print(ostream& ost) const;

        // Operator overload
        friend ostream& operator<<(ostream& ost, const Talk& t);
};

#endif