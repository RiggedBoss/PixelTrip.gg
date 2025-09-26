#include <iostream>
#include <string>
using namespace std;

// -------------------- 1. Basic Classes & Objects --------------------
class BasicGame {
public:
    string title;
    int rating;

    void inputGame() {
        cout << "Enter Game Title: ";
        cin >> title;
        cout << "Enter Rating (1-5): ";
        cin >> rating;
    }

    void showGame() {
        cout << "Game Title: " << title << ", Rating: " << rating << "/5" << endl;
    }
};

// -------------------- 2. Default Arguments --------------------
class DefaultArgGame {
public:
    void registerGame(string title, int rating, string genre = "Adventure") {
        cout << "Game: " << title << ", Rating: " << rating 
             << "/5, Genre: " << genre << endl;
    }
};

// -------------------- 3. Friend Function --------------------
class FriendGame {
private:
    string title;
    int rating;

public:
    FriendGame(string t, int r) {
        title = t;
        rating = r;
    }

    friend void showDetails(FriendGame g);
};

void showDetails(FriendGame g) {
    cout << "Game Title: " << g.title << ", Rating: " << g.rating << "/5" << endl;
}

// -------------------- 4. Constructors --------------------
class ConstructorGame {
public:
    string title;
    int rating;

    // Default constructor
    ConstructorGame() {
        title = "Unknown";
        rating = 0;
    }

    // Parameterized constructor
    ConstructorGame(string t, int r) {
        title = t;
        rating = r;
    }

    void showGame() {
        cout << "Game Title: " << title << ", Rating: " << rating << "/5" << endl;
    }
};

// -------------------- 5. Function Overloading --------------------
class OverloadGame {
public:
    void registerGame(string title) {
        cout << "Game: " << title << ", Rating: Default(3/5)" << endl;
    }

    void registerGame(string title, int rating) {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }

    void registerGame(string title, int rating, string genre) {
        cout << "Game: " << title << ", Rating: " << rating 
             << "/5, Genre: " << genre << endl;
    }
};

// -------------------- 6. Unary Operator Overloading --------------------
class UnaryGame {
private:
    string title;
    int rating;

public:
    UnaryGame(string t, int r) {
        title = t;
        rating = r;
    }

    void showGame() {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }

    void operator++() { if (rating < 5) ++rating; }
    void operator--() { if (rating > 1) --rating; }
};

// -------------------- 7. Binary Operator Overloading --------------------
class BinaryGame {
public:
    string title;
    int rating;

    BinaryGame(string t, int r) {
        title = t;
        rating = r;
    }

    void showGame() {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }

    int operator+(BinaryGame g) {
        return rating + g.rating;
    }
};

// -------------------- 8. Static Functions --------------------
class StaticGame {
public:
    string title;
    int rating;
    static int totalGames;

    StaticGame(string t, int r) {
        title = t;
        rating = r;
        totalGames++;
    }

    void showGame() {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }

    static void showTotalGames() {
        cout << "Total Games Registered: " << totalGames << endl;
    }
};

int StaticGame::totalGames = 0;

// -------------------- 9. Multi-Level Inheritance --------------------
class GameBase {
public:
    string title;
    int rating;

    void inputGame() {
        cout << "Enter Game Title: ";
        cin >> title;
        cout << "Enter Rating (1-5): ";
        cin >> rating;
    }

    void showGame() {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }
};

class SinglePlayerGame : public GameBase {
public:
    int storyLength;
    void inputStory() {
        cout << "Enter Story Length (hours): ";
        cin >> storyLength;
    }
    void showStory() {
        cout << "Story Length: " << storyLength << " hours" << endl;
    }
};

class AdventureGame : public SinglePlayerGame {
public:
    string adventureType;
    void inputAdventure() {
        cout << "Enter Adventure Type: ";
        cin >> adventureType;
    }
    void showAdventure() {
        cout << "Adventure Type: " << adventureType << endl;
    }
};

// -------------------- 10. Multiple Inheritance --------------------
class Graphics {
public:
    string graphicsQuality;
    void inputGraphics() {
        cout << "Enter Graphics Quality (Low/Medium/High): ";
        cin >> graphicsQuality;
    }
    void showGraphics() {
        cout << "Graphics Quality: " << graphicsQuality << endl;
    }
};

class Sound {
public:
    string soundQuality;
    void inputSound() {
        cout << "Enter Sound Quality (Low/Medium/High): ";
        cin >> soundQuality;
    }
    void showSound() {
        cout << "Sound Quality: " << soundQuality << endl;
    }
};

class MultiGame : public Graphics, public Sound {
public:
    string title;
    int rating;
    void inputGame() {
        cout << "Enter Game Title: ";
        cin >> title;
        cout << "Enter Rating (1-5): ";
        cin >> rating;
    }
    void showGame() {
        cout << "Game: " << title << ", Rating: " << rating << "/5" << endl;
    }
};

// -------------------- Main Program --------------------
int main() {
    int choice;

    do {
        cout << "\n--- PixelTrip.gg C++ Concepts Menu ---\n";
        cout << "1. Basic Classes & Objects\n";
        cout << "2. Default Arguments\n";
        cout << "3. Friend Function\n";
        cout << "4. Constructors\n";
        cout << "5. Function Overloading\n";
        cout << "6. Unary Operator Overloading\n";
        cout << "7. Binary Operator Overloading\n";
        cout << "8. Static Functions\n";
        cout << "9. Multi-Level Inheritance\n";
        cout << "10. Multiple Inheritance\n";
        cout << "0. Exit\n";
        cout << "Enter your choice (0-10): ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "\n--- Case 1: Basic Classes & Objects ---\n";
                BasicGame g;
                g.inputGame();
                g.showGame();
                break;
            }
            case 2: {
                cout << "\n--- Case 2: Default Arguments ---\n";
                DefaultArgGame g;
                string title, genre;
                int rating;
                cout << "Enter Game Title: ";
                cin >> title;
                cout << "Enter Rating (1-5): ";
                cin >> rating;
                cout << "Enter Genre (or type 'skip' to use default): ";
                cin >> genre;
                if (genre == "skip")
                    g.registerGame(title, rating);
                else
                    g.registerGame(title, rating, genre);
                break;
            }
            case 3: {
                cout << "\n--- Case 3: Friend Function ---\n";
                string title;
                int rating;
                cout << "Enter Game Title: ";
                cin >> title;
                cout << "Enter Rating (1-5): ";
                cin >> rating;
                FriendGame g(title, rating);
                showDetails(g);
                break;
            }
            case 4: {
                cout << "\n--- Case 4: Constructors ---\n";
                string t1, t2;
                int r1, r2;
                cout << "Enter Game Title and Rating for Default Constructor object: ";
                cin >> t1 >> r1;
                ConstructorGame g1; // default constructor
                g1.title = t1;
                g1.rating = r1;
                cout << "Default Constructor Output: ";
                g1.showGame();

                cout << "Enter Game Title and Rating for Parameterized Constructor object: ";
                cin >> t2 >> r2;
                ConstructorGame g2(t2, r2);
                cout << "Parameterized Constructor Output: ";
                g2.showGame();
                break;
            }
            case 5: {
                cout << "\n--- Case 5: Function Overloading ---\n";
                OverloadGame g;
                string title, genre;
                int rating;
                cout << "Enter Game Title: ";
                cin >> title;
                g.registerGame(title);

                cout << "Enter Game Title and Rating: ";
                cin >> title >> rating;
                g.registerGame(title, rating);

                cout << "Enter Game Title, Rating, and Genre: ";
                cin >> title >> rating >> genre;
                g.registerGame(title, rating, genre);
                break;
            }
            case 6: {
                cout << "\n--- Case 6: Unary Operator Overloading ---\n";
                string title;
                int rating;
                cout << "Enter Game Title: ";
                cin >> title;
                cout << "Enter Rating (1-5): ";
                cin >> rating;
                UnaryGame g(title, rating);
                cout << "Initial "; g.showGame();
                ++g; cout << "After ++ "; g.showGame();
                --g; cout << "After -- "; g.showGame();
                break;
            }
            case 7: {
                cout << "\n--- Case 7: Binary Operator Overloading ---\n";
                string t1, t2;
                int r1, r2;
                cout << "Enter First Game Title and Rating: ";
                cin >> t1 >> r1;
                cout << "Enter Second Game Title and Rating: ";
                cin >> t2 >> r2;
                BinaryGame g1(t1, r1), g2(t2, r2);
                g1.showGame();
                g2.showGame();
                cout << "Combined Rating: " << (g1 + g2) << "/10" << endl;
                break;
            }
            case 8: {
                cout << "\n--- Case 8: Static Functions ---\n";
                string t1, t2;
                int r1, r2;
                cout << "Enter First Game Title and Rating: ";
                cin >> t1 >> r1;
                StaticGame g1(t1, r1);
                g1.showGame();

                cout << "Enter Second Game Title and Rating: ";
                cin >> t2 >> r2;
                StaticGame g2(t2, r2);
                g2.showGame();

                StaticGame::showTotalGames();
                break;
            }
            case 9: {
                cout << "\n--- Case 9: Multi-Level Inheritance ---\n";
                AdventureGame g;
                g.inputGame();
                g.inputStory();
                g.inputAdventure();
                g.showGame();
                g.showStory();
                g.showAdventure();
                break;
            }
            case 10: {
                cout << "\n--- Case 10: Multiple Inheritance ---\n";
                MultiGame g;
                g.inputGame();
                g.inputGraphics();
                g.inputSound();
                g.showGame();
                g.showGraphics();
                g.showSound();
                break;
            }
            case 0:
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 0);

    return 0;
}

