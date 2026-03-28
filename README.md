# README

**Name:** Curtis Edwards

**Student Number:** 101346818

**Course:** COMP2404A

**Assignment:** Assignment 4

**Term:** Winter 2026

# Description

This assignment implements a conference streaming system called SummitStream. The application manages Conferences and Talks, allowing users to search for Talks by speaker or keyword, organize them into playlists, and play them using different playback strategies.

Talks are grouped under Conferences, and each Talk contains metadata such as title, speaker, keywords, and content (audio and optional video). The system supports flexible searching through polymorphic Search objects, which can match Talks by speaker, keyword, or a combination of both.

The application demonstrates several software engineering concepts including templates for generic data structures, operator overloading, multiple inheritance with a diamond hierarchy, and the strategy pattern for runtime behavior selection. Dynamic memory management is used throughout the system, with proper ownership and cleanup handled by container classes.

User interaction is handled through the Control and View classes provided with the assignment.

# File List and Descriptions

## Core Classes

- **Talk.h / Talk.cc**
  - Represents a conference Talk. Stores metadata including title, speaker, keywords, audio content, and an optional video file. Provides keyword matching functionality and formatted output.

- **List.h**
  - A templated array-based data structure that stores elements of any type. Supports operator overloading for adding (`+=`), removing (`-=`), indexing (`[]`), and clearing elements.

- **Conference.h / Conference.cc**
  - Represents a conference containing multiple Talks. Supports adding Talks, retrieving Talks, and printing conference details with or without Talks. Owns and manages memory for its Talks.

- **Search.h / Search.cc**
  - Defines an abstract Search class and three derived classes:
    - S_Search: Matches Talks by speaker
    - K_Search: Matches Talks by keyword
    - SK_Search: Matches Talks by speaker OR keyword  
  - Demonstrates polymorphism and multiple inheritance using a diamond hierarchy.

- **Player.h / Player.cc**
  - Defines an abstract Player interface and two concrete implementations:
    - AudioPlayer: Plays only the audio content of a Talk
    - VideoPlayer: Plays audio and displays ASCII video content from a file  
  - Implements the strategy pattern.

- **SummitStream.h / SummitStream.cc**
  - Central management class that stores all Conferences. Handles adding Conferences and Talks, retrieving Conferences, and generating playlists based on Search criteria. Owns and manages memory for Conferences.

## Provided / Supporting Files

- **Control.h / Control.cc**
  - Handles user interaction in interactive mode and coordinates operations between SummitStream, SearchFactory, and View.

- **TestControl.h / TestControl.cc**
  - Similar to Control but designed for automated testing of the application.

- **View.h / View.cc**
  - Provided user interface class that displays menus, handles user input/output, and manages playback mode (audio/video).

- **Tester.h / Tester.cc**
  - Automated testing utilities used to verify correctness of the application.

- **SearchFactory**
  - Factory class used to create Search objects.

- **main.cc**
  - Entry point for the interactive version of the program.

- **test.cc**
  - Entry point for the automated test version of the program.

- **Makefile**
  - Compiles all source files and links them into two executables: `a4` and `a4test`.

# Compilation Instructions

First, run the following command to avoid any possible compilation problems:

`make clean`

Now to compile the program, run the following command from the project directory:

`make all`

This will compile all source files and produce two executables:

- **a4** — interactive mode
- **a4test** — automated test mode

# Execution Instructions

To run the interactive version of the program:

`./a4`

To run the automated test version:

`./a4test`

The interactive mode allows users to browse Conferences, search for Talks by speaker or keyword, build playlists, and play them using either audio-only or audio-and-video modes.

The test mode runs a series of automated tests to verify the correctness of the implementation.