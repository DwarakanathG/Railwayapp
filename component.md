```mermaid
flowchart LR
  classDef cmp fill:#fff,stroke:#134074,color:#0c1726,stroke-width:2px,rx:6,ry:6;
  classDef ext fill:#fef3cf,stroke:#f5b400,color:#0c1726,stroke-width:1.5px,rx:6,ry:6;
  classDef db fill:#06182f,stroke:#0b2545,color:#fff,stroke-width:2px;

  Browser[Web Browser<br/>HTML5 + Bootstrap 5 + JS]:::cmp
  Nginx[Nginx Reverse Proxy<br/>TLS + static assets]:::cmp
  API[C++ REST API<br/>Crow / Pistache]:::cmp
  Auth[Auth Module<br/>JWT + bcrypt]:::cmp
  Booking[Booking Module<br/>BookingManager]:::cmp
  PayAd[Payment Adapter<br/>libcurl + JSON]:::cmp
  Notif[Notification Worker<br/>SMTP + SMS]:::cmp
  DB[(PostgreSQL DB<br/>libpqxx driver)]:::db
  PG[Payment Gateway<br/>Razorpay / Stripe]:::ext
  SMTP[Email/SMS Provider]:::ext

  Browser <-->|HTTPS / JSON| Nginx
  Nginx <-->|HTTP| API
  API --> Auth
  API --> Booking
  Booking --> PayAd
  Booking --> Notif
  Booking <-->|SQL| DB
  Auth <-->|SQL| DB
  PayAd <-->|HTTPS| PG
  Notif <-->|HTTPS| SMTP
  ```