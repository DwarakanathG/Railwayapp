#include "crow/crow.h"
#include <vector>
#include <string>
#include <iostream>

using namespace std;

// ---------------- STRUCTS ----------------
struct Train {
    int id;
    string name;
    string from;
    string to;
    string time;
    int seats;
    int distance; // NEW
};

class PassengerDetails {
private:
    string passengerName;
    string classType;
    int fare;
public:
    void setDetails(string name, string type, int amount) {

        passengerName = name;
        classType = type;
        fare = amount;
    }
    string getName() {
        return passengerName;
    }
    string getClassType() {
        return classType;
    }
    int getFare() {
        return fare;
    }
};

struct Passenger {
    int trainId;
    string name;
    string classType;
    int fare;
};

// ---------------- DATA ----------------
vector<Train> trains = {
    {12634, "Chennai Express", "Chennai", "Delhi", "06:00", 50, 2200},
    {12657, "Bangalore Mail", "Bangalore", "Hyderabad", "09:30", 40, 570},
    {12719, "Hyderabad Express", "Hyderabad", "Mumbai", "12:15", 45, 710},
    {12423, "Delhi Rajdhani", "Delhi", "Kolkata", "15:45", 30, 1500},
    {12262, "Mumbai Duronto", "Mumbai", "Delhi", "20:00", 25, 1400},
    {19607, "Kolkata Mail", "Kolkata", "Chennai", "08:20", 35, 1653},
    {12625, "Kerala Express", "Trivandrum", "Bangalore", "10:10", 20, 739},
    {12779, "Goa Express", "Goa", "Mumbai", "14:00", 28, 733},
    {12127, "Pune Intercity", "Pune", "Hyderabad", "16:30", 32, 598},
    {22487, "Vande Bharat", "Delhi", "Varanasi", "07:00", 60, 760},
    {12708, "Andhra Express", "Tadipatri", "Vijayanagaram", "03:00", 77, 697},
    {11111, "Indian Express", "Kanyakumari", "Srinagar", "19:00", 100, 2958}
};

vector<Passenger> passengers;

// ---------------- HELPER ----------------
int findTrain(int id) {
    for (int i = 0; i < trains.size(); i++) {
        if (trains[i].id == id)
            return i;
    }
    return -1;
}

int getFare(string classType, int distance) {

    double rate = 0;

    if (classType == "SL") rate = 0.5;
    else if (classType == "3AC") rate = 1.0;
    else if (classType == "2AC") rate = 1.5;
    else if (classType == "1AC") rate = 2.5;

    return (int)(distance * rate);
}

class PaymentSystem {

public:

    virtual void makePayment(int amount) = 0;
};

class UPI : public PaymentSystem {

public:

    void makePayment(int amount) override {

        cout << "UPI Payment Successful";
    }
};

class CreditCard : public PaymentSystem {

public:

    void makePayment(int amount) override {

        cout << "Credit Card Payment Successful";
    }
};

class NetBanking : public PaymentSystem {

public:

    void makePayment(int amount) override {

        cout << "Net Banking Payment Successful";
    }
};

class User {

public:

    string username;

    void login() {

        cout << "User Login Successful";
    }
};

class Admin : public User {

public:

    void manageTrains() {

        cout << "Managing Trains";
    }
};


// ---------------- MAIN ----------------
int main() {
    User u1;

    u1.username = "Admin";
    crow::SimpleApp app;

    // ---------------- GET TRAINS ----------------
    CROW_ROUTE(app, "/trains")
    ([] {
        crow::json::wvalue res;

        int i = 0;
        for (auto &t : trains) {
            res[i]["id"] = t.id;
            res[i]["name"] = t.name;
            res[i]["from"] = t.from;
            res[i]["to"] = t.to;
            res[i]["time"] = t.time;
            res[i]["seats"] = t.seats;
            res[i]["distance"] = t.distance;
            i++;
        }

        crow::response r;
        r.set_header("Access-Control-Allow-Origin", "*");
        r.write(res.dump());
        return r;
    });

    // ---------------- BOOK TICKET ----------------
  CROW_ROUTE(app, "/book").methods("POST"_method)
([](const crow::request& req) {

    auto body = crow::json::load(req.body);
    if (!body) return crow::response(400);

    int id = body["trainId"].i();
    string name = string(body["name"].s());
    string classType = string(body["classType"].s()); // NEW

    int index = findTrain(id);

    if (index == -1)
        return crow::response("Train not found");

    if (trains[index].seats == 0)
        return crow::response("No seats available");

    int fare = getFare(classType, trains[index].distance);

    Passenger p;
    p.trainId = id;
    p.name = name;
    p.classType = classType; // NEW
    p.fare = fare;           // NEW

    passengers.push_back(p);
    trains[index].seats--;

    crow::json::wvalue res;
    res["message"] = "Ticket booked";
    res["fare"] = fare;
    res["class"] = classType;

    crow::response r;
    r.set_header("Access-Control-Allow-Origin", "*");
    r.write(res.dump());
    return r;
});

    // ---------------- VIEW PASSENGERS ----------------
    CROW_ROUTE(app, "/passengers")
    ([] {
        crow::json::wvalue res;

        int i = 0;
        for (auto &p : passengers) {
            res[i]["trainId"] = p.trainId;
            res[i]["name"] = p.name;
            i++;
        }

        crow::response r;
        r.set_header("Access-Control-Allow-Origin", "*");
        r.write(res.dump());
        return r;
    });

    // ---------------- HEALTH CHECK ----------------
    CROW_ROUTE(app, "/check")
    ([] {
        return "Server Running";
    });

    // ---------------- START ----------------
    app.port(18080).multithreaded().run();
}

