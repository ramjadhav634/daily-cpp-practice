# Daily C++ Practice

One C++ practice problem a day, solved and written by me, Ram.

I'm an electronics engineer moving from hardware design into embedded software and firmware. This repo keeps my daily C++ practice in one place, so I can see my progress and come back to old solutions when I revise.

## Layout

Each day gets its own folder, named with the day number and the topic:

```
day01-classes/
    bank_account.cpp
    README.md      <- one line: what the problem asks
```

## Building

Every solution builds on its own with g++:

```
g++ -std=c++17 -Wall -Wextra -o bank_account bank_account.cpp
./bank_account
```
