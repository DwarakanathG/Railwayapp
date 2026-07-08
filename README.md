# 🚆 Railway Reservation System

A web-based Railway Reservation System inspired by the IRCTC portal. This project was developed using **C++ (Crow Framework)** for the backend and **HTML, CSS, and JavaScript** for the frontend.

---

## 📌 Project Overview

The Railway Reservation System allows users to search trains, calculate fares dynamically, book tickets, generate PNR numbers, and manage bookings through a simple and interactive web interface.

---

## ✨ Features

- 🔐 User Login
- 🚆 Train Search
- 👤 Single & Multi-Passenger Booking
- 💰 Dynamic Fare Calculation
- 💳 Payment Options
  - UPI
  - Debit Card
  - Credit Card
  - Net Banking
- 🎫 Automatic PNR Generation
- 🔍 PNR Status Checking
- 📋 My Bookings
- ❌ Cancelled Tickets
- ✅ Completed Journeys
- 📊 UML Diagrams
  - Use Case Diagram
  - Class Diagram
  - Activity Diagram
  - Sequence Diagram
  - Package Diagram
  - Collaboration Diagram
  - State Diagram
  - Deployment Diagram

---

## 🛠️ Technologies Used

### Frontend
- HTML5
- CSS3
- JavaScript

### Backend
- C++
- Crow Web Framework

### Communication
- REST API
- JSON

---

## 📂 Project Structure

```
Railwayapp/
│
├── main.cpp
├── dashboard.html
├── booking.html
├── payment.html
├── mybookings.html
├── cancelled.html
├── completed.html
├── success.html
├── pnr.html
├── uml.html
├── include/
│   └── crow/
├── images/
└── README.md
```

---

## 🚀 How to Run

### Clone the Repository

```bash
git clone https://github.com/DwarakanathG/Railwayapp.git
```

### Compile

```bash
g++ main.cpp -o server -std=c++17 -pthread -I include -lws2_32 -lmswsock
```

### Run the Server

```bash
./server
```

Open the frontend using **Live Server** in VS Code.

---

## 🧩 Object-Oriented Programming Concepts Used

- ✅ Classes & Objects
- ✅ Encapsulation
- ✅ Abstraction
- ✅ Inheritance
- ✅ Polymorphism

---

## 📷 Screenshots

Screenshots can be added here in the future to demonstrate:

- Login Page

![Login](screenshots/screenshots/login.png)

- Dashboard

![Dashboard](screenshots/screenshots/dashboard.png)

- Booking Page

![Booking](screenshots/screenshots/booking.png)

- Payment Page

![Payment](screenshots/screenshots/Payment.png)
![Payment](<screenshots/screenshots/pnr generatio.png>)

- Ticket Confirmation

![Ticket Confirmation](<screenshots/screenshots/Ticket confirmation.png>)

- My Bookings

![My Bookings](screenshots/screenshots/mybooking.png)

- PNR Status

![PNR Status](screenshots/screenshots/pnr.png)

- UML Diagrams

![UML](screenshots/screenshots/UML.png)

---

## 🔮 Future Enhancements

- PostgreSQL/MySQL Database
- User Authentication
- Email Notifications
- SMS Notifications
- QR Code Tickets
- Live Train Tracking
- AI-based Seat Prediction
- Online Payment Gateway Integration

---

## 👨‍💻 Developer

**Dwarakanath**

B.Tech CSE (Blockchain Technology)

SRM Institute of Science and Technology, Kattankulathur

---

## 📄 License

This project is developed for educational and learning purposes.