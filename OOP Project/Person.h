#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    int id;
   string name;

public:
    Person();
    Person(int id, const string& name);
    virtual ~Person() = default;

    int getId() const;
    string getName() const;
};

#endif