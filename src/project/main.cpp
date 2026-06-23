#include <iostream>
#include <memory>
#include "Spinner.hpp"
#include "PayoutTable.hpp"
#include "Player.hpp"

static Stake ask_stake() {
  std::cout << "[5] Low  [25] Normal  [50] High -> ";
  int v; if(!(std::cin >> v)) { return Stake::Normal; }
  if (v == 5) return Stake::Low;
  if (v == 50) return Stake::High;
  return Stake::Normal;
}
static SpinnerRange ask_range() {
  std::cout << "Choose spinner: [1] 2-5  [2] 0-7 -> ";
  int c; if(!(std::cin >> c)) { return SpinnerRange::B_0_7; }
  return (c==1) ? SpinnerRange::A_2_5 : SpinnerRange::B_0_7;
}
static bool ask_hold() {
  std::cout << "[S]pin or [H]old? -> ";
  char c; if(!(std::cin >> c)) { return true; }
  return (c=='H'||c=='h');
}

int main() {
  Player player;
  PayoutTable table;

  std::cout << "Welcome to Rezyak! Starting bank: " << player.bank() << " Zephy\n";
  while (player.bank() >= 5) {
    std::cout << "\nBank: " << player.bank() << " Zephy\n";
    Stake stake = ask_stake();
    int stake_val = static_cast<int>(stake);
    if (player.bank() < stake_val) { std::cout << "Not enough Zephy.\n"; break; }

    SpinnerRange r = ask_range();
    auto spinner = SpinnerFactory::make(stake, r);
    player.reset_total();

    while (true) {
      std::cout << "Total: " << player.total() << "\n";
      if (ask_hold()) {
        int pct = table.percent(player.total());
        int payout = stake_val * pct / 100;
        player.win_or_loss(payout - stake_val);
        std::cout << "Held at " << player.total() << " -> " << pct << "%; net "
                  << (payout - stake_val) << " Zephy. Bank: " << player.bank() << "\n";
        break;
      } else {
        int v = spinner->spin();
        std::cout << "Spun: " << v << "\n";
        player.add(v);
        if (player.total() > 17) {
          player.win_or_loss(-stake_val);
          std::cout << "Bust at " << player.total() << "! -" << stake_val
                    << " Zephy. Bank: " << player.bank() << "\n";
                    break;
        }
      }
    }

    std::cout << "Play again? [y/n] ";
    char again; if(!(std::cin >> again)) break;
    if (again!='y' && again!='Y') break;
  }
  std::cout << "Thanks for playing!\n";
}
