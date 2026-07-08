```mermaid
stateDiagram-v2
  [*] --> Reserved : submitBooking()
  Reserved --> Confirmed : paymentSuccess()
  Reserved --> Cancelled : paymentFailed() / userCancel()
  Confirmed --> Boarded : passengerBoards()
  Confirmed --> Cancelled : userCancel() / chartFailure()
  Boarded --> Completed : journeyEnds()
  Cancelled --> Refunded : refundProcessed()
  Refunded --> [*]
  Completed --> [*]

  state Reserved {
    [*] --> AwaitingPayment
    AwaitingPayment --> PaymentInProgress : initPayment()
    PaymentInProgress --> AwaitingPayment : retry()
  }

  state Confirmed {
    [*] --> SeatAllocated
    SeatAllocated --> ChartPrepared : prepareChart()
  }
  ```