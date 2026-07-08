```mermaid
flowchart TB
  classDef node fill:#134074,stroke:#0b2545,color:#fff,stroke-width:2px,rx:8,ry:8;
  classDef art fill:#fef3cf,stroke:#f5b400,color:#0c1726,stroke-width:1.5px,rx:4,ry:4;

  subgraph Client ["Client Machine (Desktop/Mobile)"]
    direction TB
    Cart1[Web Browser<br/>HTML/CSS/JS]:::art
  end

  subgraph WebSrv ["Web Server Node (Linux VM)"]
    direction TB
    Cart2[Nginx 1.27<br/>TLS termination]:::art
    Cart3[Static Assets<br/>Bootstrap, JS bundles]:::art
  end

  subgraph AppSrv ["Application Server Node (Linux VM)"]
    direction TB
    Cart4[C++ REST API<br/>Crow / Pistache]:::art
    Cart5[Booking Engine<br/>libpqxx, libcurl, JWT]:::art
  end

  subgraph DBSrv ["Database Server Node"]
    direction TB
    Cart6[(PostgreSQL 16)]:::art
  end

  subgraph Cloud ["External Cloud Services"]
    direction TB
    Cart7[Payment Gateway API]:::art
    Cart8[SMTP / SMS Provider]:::art
  end

  class Client,WebSrv,AppSrv,DBSrv,Cloud node

  Client -- "HTTPS :443" --> WebSrv
  WebSrv -- "HTTP :8080" --> AppSrv
  AppSrv -- "TCP :5432" --> DBSrv
  AppSrv -- "HTTPS :443" --> Cloud
  ```