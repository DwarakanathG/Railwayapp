```mermaid
classDiagram
  class User {
    +int userId
    +string fullName
    +string email
    +string passwordHash
    +string phone
    +UserRole role
    +DateTime createdAt
    +login(email, pwd) Token
    +register() bool
    +viewBookings() List~Ticket~
  }

  class Passenger {
    +string idProofType
    +string idProofNumber
    +int age
    +string gender
  }

  class Admin {
    +string department
    +manageTrains()
    +generateReports()
  }

  class Train {
    +string trainNumber
    +string trainName
    +string source
    +string destination
    +Time departure
    +Time arrival
    +DaysOfWeek runsOn
    +addCoach(c)
    +removeCoach(id)
  }

  class Route {
    +int routeId
    +string fromStation
    +string toStation
    +int distanceKm
    +int durationMinutes
  }

  class Coach {
    +int coachId
    +CoachClass classType
    +int totalSeats
    +decimal fare
  }

  class Ticket {
    +string pnr
    +DateTime journeyDate
    +TicketStatus status
    +decimal totalFare
    +book() bool
    +cancel() bool
    +getStatus() TicketStatus
  }

  class Payment {
    +int paymentId
    +decimal amount
    +PaymentMethod method
    +PaymentStatus status
    +DateTime paidAt
    +process() bool
    +refund() bool
  }

  class BookingManager {
    -DBConnection db
    +checkAvailability(train, date, class) int
    +bookTicket(req) Ticket
    +cancelTicket(pnr) bool
    +allocateBerth(coach) string
  }

  User <|-- Passenger
  User <|-- Admin
  Train "1" o-- "*" Coach : has
  Train "1" -- "*" Route : runs on
  Ticket "*" --> "1" Train : for
  Ticket "*" --> "1" Coach : in
  Ticket "1" --> "1..*" Passenger : holds
  Ticket "1" --> "1" Payment : paid by
  BookingManager ..> Ticket : creates
  BookingManager ..> Train : queries
  ```