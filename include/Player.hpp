#pragma once
class Player {
  int bank_ = 50;
  int total_ = 0;
public:
  int bank() const { return bank_; }
  int total() const { return total_; }
  void set_bank(int b) { bank_ = b; }
  void add(int v) { total_ += v; }
  void reset_total() { total_ = 0; }
  void win_or_loss(int delta) { bank_ += delta; }
};
