#include <iostream>
#include <string>
using namespace std;

class Media {
protected:
    string title;
    int publicationDate;
    int uniqueID;
    string publisher;

public:
    Media(string t, int pDate, int id, string pub) {
        title = t;
        publicationDate = pDate;
        uniqueID = id;
        publisher = pub;
    }

    void displayInfo() {
        cout << "Title : " << title << endl;
        cout << "Publication Date : " << publicationDate << endl;
        cout << "ID : " << uniqueID << endl;
        cout << "Publisher : " << publisher << endl;
    }

    void checkOut() {
        cout << title << " has been checked out." << endl;
    }

    void returnItem() {
        cout << title << " has been returned." << endl;
    }
};

class Book : public Media {
private:
    string author;
    string ISBN;
    int numberOfPages;

public:
    Book(string t, int pDate, int id, string pub,
         string a, string isbn, int pages)
        : Media(t, pDate, id, pub) {
        author = a;
        ISBN = isbn;
        numberOfPages = pages;
    }

    void displayInfo() {
        Media::displayInfo();
        cout << "Author : " << author << endl;
        cout << "ISBN : " << ISBN << endl;
        cout << "Pages : " << numberOfPages << endl;
    }
};

class DVD : public Media {
private:
    string director;
    int duration;
    string rating;

public:
    DVD(string t, int pDate, int id, string pub,
        string d, int dur, string r)
        : Media(t, pDate, id, pub) {
        director = d;
        duration = dur;
        rating = r;
    }

    void displayInfo() {
        Media::displayInfo();
        cout << "Director : " << director << endl;
        cout << "Duration : " << duration << " minutes" << endl;
        cout << "Rating : " << rating << endl;
    }
};

class CD : public Media {
private:
    string artist;
    int numberOfTracks;
    string genre;

public:
    CD(string t, int pDate, int id, string pub,
       string art, int tracks, string g)
        : Media(t, pDate, id, pub) {
        artist = art;
        numberOfTracks = tracks;
        genre = g;
    }

    void displayInfo() {
        Media::displayInfo();
        cout << "Artist : " << artist << endl;
        cout << "Tracks : " << numberOfTracks << endl;
        cout << "Genre : " << genre << endl;
    }
};

class Magazine : public Media {
private:
    int issueNumber;

public:
    Magazine(string t, int pDate, int id, string pub, int issue)
        : Media(t, pDate, id, pub) {
        issueNumber = issue;
    }

    void displayInfo() {
        Media::displayInfo();
        cout << "Issue Number : " << issueNumber << endl;
    }
};

void searchMedia(string title) {
    cout << "Searching media by title : " << title << endl;
}

void searchMedia(string title, string author) {
    cout << "Searching book by title : " << title
         << " and author : " << author << endl;
}

void searchMedia(int year) {
    cout << "Searching media by publication year : " << year << endl;
}

int main() {

    Book b1("C++ Programming", 2020, 101, "TechPress",
            "Bjarne Stroustrup", "978-123456789", 450);

    DVD d1("Inception", 2010, 201, "Warner Bros",
           "Christopher Nolan", 148, "PG-13");

    CD c1("Thriller", 1982, 301, "Epic Records",
          "Michael Jackson", 9, "Pop");

    Magazine m1("National Geographic", 2024, 401,
                "NatGeo Society", 120);

    cout << "\n___Book Info___\n";
    b1.displayInfo();

    cout << "\n___DVD Info___\n";
    d1.displayInfo();

    cout << "\n___CD Info___\n";
    c1.displayInfo();

    cout << "\n___Magazine Info___\n";
    m1.displayInfo();

    cout << endl;

    b1.checkOut();
    b1.returnItem();

    cout << endl;

    searchMedia("Inception");
    searchMedia("C++ Programming", "Bjarne Stroustrup");
    searchMedia(2020);

    return 0;
}