```mermaid
flowchart LR
  classDef actor fill:#134074,stroke:#0b2545,color:#fff,stroke-width:2px,rx:24,ry:24;
  classDef ucase fill:#fef3cf,stroke:#f5b400,color:#0c1726,stroke-width:1.5px;
  classDef sys fill:#06182f,stroke:#0b2545,color:#fff,stroke-width:2px;

  Passenger((Passenger)):::actor
  Admin((Admin)):::actor
  PaymentGW((Payment Gateway)):::actor

  subgraph RRS [Railway Reservation System]
    direction TB
    UC1([Login / Register]):::ucase
    UC2([Search Trains]):::ucase
    UC3([Check Availability]):::ucase
    UC4([Book Ticket]):::ucase
    UC5([Make Payment]):::ucase
    UC6([View Bookings]):::ucase
    UC7([Cancel Ticket]):::ucase
    UC8([Manage Trains]):::ucase
    UC9([Manage Routes & Fares]):::ucase
    UC10([Generate Reports]):::ucase
    UC11([View Booking Logs]):::ucase
  end

  Passenger --> UC1
  Passenger --> UC2
  Passenger --> UC3
  Passenger --> UC4
  Passenger --> UC5
  Passenger --> UC6
  Passenger --> UC7

  Admin --> UC1
  Admin --> UC8
  Admin --> UC9
  Admin --> UC10
  Admin --> UC11

  UC4 -.includes.-> UC3
  UC4 -.includes.-> UC5
  UC5 --> PaymentGW
  UC7 -.extends.-> UC5
  ```