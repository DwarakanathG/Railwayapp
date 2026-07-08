```mermaid
flowchart LR
  classDef obj fill:#134074,stroke:#0b2545,color:#fff,stroke-width:2px,rx:6,ry:6;
  classDef actor fill:#f5b400,stroke:#c98e00,color:#0c1726,stroke-width:2px,rx:24,ry:24;

  P((Passenger)):::actor
  UI[":CancelView"]:::obj
  C[":CancelController"]:::obj
  BM[":BookingManager"]:::obj
  T[":Ticket"]:::obj
  PMT[":Payment"]:::obj
  DB[":DBConnection"]:::obj
  PG[":PaymentGateway"]:::obj

  P -- "1: cancel(pnr)" --> UI
  UI -- "2: DELETE /api/tickets/pnr" --> C
  C -- "3: cancelTicket(pnr)" --> BM
  BM -- "4: load(pnr)" --> DB
  DB -- "5: ticket data" --> BM
  BM -- "6: setStatus(CANCELLED)" --> T
  BM -- "7: releaseSeats()" --> DB
  BM -- "8: refund()" --> PMT
  PMT -- "9: refund(amount)" --> PG
  PG -- "10: refund OK" --> PMT
  PMT -- "11: status=REFUNDED" --> DB
  BM -- "12: result" --> C
  C -- "13: 200 OK" --> UI
  UI -- "14: show confirmation" --> P
  ```