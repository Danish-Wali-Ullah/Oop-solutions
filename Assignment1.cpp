#include <iostream>
using namespace std;

class ReadingMaterial {
protected:
    string title;
    string author;
    int id;

public:
    ReadingMaterial(string t, string a, int i) {
        title = t;
        author = a;
        id = i;
    }

    virtual void displayDetails() {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ID: " << id << endl;
    }

    virtual void checkLength() {
        
    }

    virtual ~ReadingMaterial() {}
};


class Book : public ReadingMaterial {
private:
    int pages;
    string genre;

public:
    Book(string t, string a, int i, int p, string g)
        : ReadingMaterial(t, a, i) {
        pages = p;
        genre = g;
    }

    void displayDetails() override {
        ReadingMaterial::displayDetails();
        cout << "Pages: " << pages << endl;
        cout << "Genre: " << genre << endl;
        checkLength();
        cout << "-------------------------" << endl;
    }

    void checkLength() override {
        if (pages > 300)
            cout << "This is a long reading material." << endl;
        else
            cout << "This is a short reading material." << endl;
    }
};


class Magazine : public ReadingMaterial {
private:
    int issueNumber;
    string month;

public:
    Magazine(string t, string a, int i, int issue, string m)
        : ReadingMaterial(t, a, i) {
        issueNumber = issue;
        month = m;
    }

    void displayDetails() override {
        ReadingMaterial::displayDetails();
        cout << "Issue Number: " << issueNumber << endl;
        cout << "Month: " << month << endl;
        cout << "This is a short reading material." << endl;
        cout << "-------------------------" << endl;
    }
};

class AudioBook : public ReadingMaterial {
private:
    int duration; // in minutes
    string narrator;

public:
    AudioBook(string t, string a, int i, int d, string n)
        : ReadingMaterial(t, a, i) {
        duration = d;
        narrator = n;
    }

    void displayDetails() override {
        ReadingMaterial::displayDetails();
        cout << "Duration (minutes): " << duration << endl;
        cout << "Narrator: " << narrator << endl;
        checkLength();
        cout << "-------------------------" << endl;
    }

    void checkLength() override {
        if (duration > 60)
            cout << "This is a long reading material." << endl;
        else
            cout << "This is a short reading material." << endl;
    }
};

int main() {

   
    Book b1("The Lost World", "Arthur Conan Doyle", 101, 350, "Adventure");
    Book b2("Short Stories", "John Smith", 102, 150, "Fiction");

    
    Magazine m1("Tech Today", "Editorial Team", 201, 45, "January");
    Magazine m2("Health Weekly", "Dr. Anna", 202, 12, "March");

    
    AudioBook a1("Learn C++", "David Brown", 301, 90, "Michael Lee");
    AudioBook a2("Quick Motivation", "Sara Khan", 302, 40, "Ali Ahmed");

   
    b1.displayDetails();
    b2.displayDetails();
    m1.displayDetails();
    m2.displayDetails();
    a1.displayDetails();
    a2.displayDetails();

    return 0;
}
