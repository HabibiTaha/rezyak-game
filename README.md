# Rezyak
Hey there!
Welcome to Rezyak! This is a text-based C++ game where you try to get your score as close as possible to 17 without going over. Start with 50 Zephy, pick your stake, select your spinner range, and spin or hold! Payouts escalate sharply as you finish closer to 17.

## Team & Contributions
* **Numan Numan** (Lead Dev): Game loop implementation, user input/output handling, and module integration.
* **Aaron Amoso** (Systems): Random number generation (RNG) engine, spinner weights, and factory implementation.
* **Taha Gillani** (QA): Test suite, Valgrind memory leak checking, and code style compliance.
* **Justina Eshiet** (Docs): UML diagrams, README, and final submission packaging.

## Tech Stack & Design Patterns
* C++ (Standard: C++17)
* **Factory Method Pattern** (SpinnerFactory selects Concrete Spinners)
* **Strategy Pattern** (Spinner biasing strategies)
* **Makefile** (for automation)
* **Mermaid** (for UML design diagrams)

## How to Play
1. **Starting Bank:** You start with 50 Zephy.
2. **Stake Level:** Choose a Stake: Low (5), Normal (25), or High (50).
   * *Low:* Spins tend to yield smaller numbers.
   * *Normal:* Standard fair spins.
   * *High:* Spins tend to yield larger numbers (higher risk of busting!).
3. **Spinner Type:** Select a spinner range: `2–5` or `0–7`.
4. **Gameplay:** On your turn, choose to `Spin` (adds value to your total) or `Hold`.
5. **Goal:** Get as close to 17 as possible. If your total exceeds 17, you bust and lose your stake!

### Payout Table
| Total | <11 | 12 | 13 | 14 | 15 | 16 | 17 | >17 (Bust) |
|:-----:|:---:|:--:|:--:|:--:|:--:|:--:|:--:|:----------:|
| **Payout %** | 0% | 25% | 50% | 100% | 125% | 150% | 200% | 0% |

## Instructions

### 1. Compile and Run the Game
You can compile and run the game using the provided Makefile:
```bash
make project
./bin/project
```

### 2. Run Style and Static Checks
*(Note: Wire these targets to your specific system tools in the Makefile)*
```bash
make style
make static
```

### 3. Run Memory Profiling (Valgrind)
```bash
make memcheck
```

### 4. Clean Build Files
To remove compiled object files and the binary directory:
```bash
make clean
```
