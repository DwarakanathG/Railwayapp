```mermaid
flowchart TD
  Start([Start]) --> Login{Logged in?}
  Login -- No --> DoLogin[Login / Register]
  DoLogin --> EnterCriteria
  Login -- Yes --> EnterCriteria[Enter source, destination, date]
  EnterCriteria --> Search[Send search request to C++ API]
  Search --> Results{Trains found?}
  Results -- No --> Notify1[Show no-trains message]
  Notify1 --> Start
  Results -- Yes --> Pick[Pick a train & coach class]
  Pick --> CheckAvail[Check seat availability]
  CheckAvail --> Avail{Seats free?}
  Avail -- No --> Wait{Join waitlist?}
  Wait -- No --> End([End])
  Wait -- Yes --> AddToWL[Add to waitlist]
  AddToWL --> Pay
  Avail -- Yes --> EnterPax[Enter passenger details]
  EnterPax --> Pay[Initiate payment]
  Pay --> PayOK{Payment success?}
  PayOK -- No --> RetryPay{Retry?}
  RetryPay -- Yes --> Pay
  RetryPay -- No --> Cancel[Mark as cancelled]
  Cancel --> End
  PayOK -- Yes --> Issue[Issue PNR & e-ticket]
  Issue --> Notify[/Send Email & SMS in parallel/]
  Notify --> End
  ```