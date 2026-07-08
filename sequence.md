```mermaid
sequenceDiagram
  actor P as Passenger
  participant UI as Browser (HTML/JS)
  participant API as C++ REST API
  participant BM as BookingManager
  participant DB as PostgreSQL
  participant PG as Payment Gateway

  P->>UI: Fill booking form & click Confirm
  UI->>API: POST /api/bookings (JSON)
  API->>BM: bookTicket(req)
  BM->>DB: SELECT availability (train, class, date)
  DB-->>BM: availableSeats = 18
  BM->>DB: BEGIN TRANSACTION
  BM->>DB: INSERT INTO tickets (...)
  BM->>DB: INSERT INTO passengers (...)
  BM->>DB: UPDATE coach_availability SET seats = seats - n
  BM->>PG: charge(amount, token)
  PG-->>BM: {status: SUCCESS, txId}
  BM->>DB: INSERT INTO payments (...)
  BM->>DB: COMMIT
  DB-->>BM: OK
  BM-->>API: Ticket{ pnr, status: CONFIRMED }
  API-->>UI: 201 Created (JSON)
  UI-->>P: Show e-ticket & PNR
  ```