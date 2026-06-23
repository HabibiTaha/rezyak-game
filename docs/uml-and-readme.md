
# Rezyak – UML & README (drop-in)

Chosen final UML: Design 1 – Inheritance & Polymorphism** → `docs/uml-final.mmd`.

### Design 1 
```mermaid
classDiagram
  direction LR

  class Spinner {
    <<abstract>>
    +int spin()
    --
    #vector<int> values_
    #vector<double> weights_
    #mt19937 rng_
  }

  class LowBiasSpinner {
    +LowBiasSpinner(SpinnerRange)
    +int spin()
  }
  class FairSpinner {
    +FairSpinner(SpinnerRange)
    +int spin()
  }
  class HighBiasSpinner {
    +HighBiasSpinner(SpinnerRange)
    +int spin()
  }

  class SpinnerFactory {
    +static unique_ptr<Spinner> make(Stake, SpinnerRange)
  }

  class PayoutTable {
    +int percent(int total)
  }

  class Player {
    -int bank_
    -int total_
    +int bank()
    +int total()
    +void set_bank(int)
    +void add(int)
    +void reset_total()
    +void win_or_loss(int)
  }

  class Game {
    -PayoutTable table_
    -Player player_
    +void run()
  }

  class SpinnerRange {
    <<enumeration>>
    A_2_5
    B_0_7
  }
  class Stake {
    <<enumeration>>
    Low=5
    Normal=25
    High=50
  }

  Spinner <|-- LowBiasSpinner
  Spinner <|-- FairSpinner
  Spinner <|-- HighBiasSpinner

  Game *-- Player : has
  Game *-- PayoutTable : uses
  Game ..> SpinnerFactory : creates
  SpinnerFactory ..> Spinner : returns
  LowBiasSpinner ..> SpinnerRange
  FairSpinner ..> SpinnerRange
  HighBiasSpinner ..> SpinnerRange
  SpinnerFactory ..> Stake
  SpinnerFactory ..> SpinnerRange
```
