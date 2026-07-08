```mermaid
flowchart TB

%% ---------- STYLES ----------
classDef sub fill:#fef3cf,stroke:#f5b400,color:#0c1726,stroke-width:1px;

%% ---------- UI LAYER ----------
subgraph UI["UI Layer"]
direction TB

UIa["Dashboard.html"]:::sub
UIb["Booking.html"]:::sub
UIc["api-client.js"]:::sub
UId["booking-controller.js"]:::sub

end

%% ---------- BUSINESS LOGIC ----------
subgraph BL["Business Logic Layer"]
direction TB

BLa["BookingManager"]:::sub
BLb["AuthService"]:::sub
BLc["FareCalculator"]:::sub
BLd["PaymentService"]:::sub
BLe["NotificationService"]:::sub

end

%% ---------- DATA ACCESS ----------
subgraph DA["Data Access Layer"]
direction TB

DAa["UserDAO"]:::sub
DAb["TrainDAO"]:::sub
DAc["TicketDAO"]:::sub
DAd["PaymentDAO"]:::sub
DAe["DBConnection - libpqxx"]:::sub

end

%% ---------- DATABASE ----------
subgraph DBP["Database"]
direction TB

DBa[("PostgreSQL")]:::sub

end

%% ---------- CONNECTIONS ----------
UI -->|REST / JSON| BL
BL -->|Method Calls| DA
DA -->|SQL Queries| DBP
```