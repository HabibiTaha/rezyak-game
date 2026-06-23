#pragma once
#include <vector>
#include <memory>
#include <random>

enum class SpinnerRange { A_2_5, B_0_7 };
enum class Stake { Low=5, Normal=25, High=50 };

class Spinner {
public:
  virtual ~Spinner() = default;
  virtual int spin() = 0;
protected:
  std::vector<int> values_;
  std::vector<double> weights_;
  std::mt19937 rng_{std::random_device{}()};
};

class LowBiasSpinner : public Spinner {
public:
  explicit LowBiasSpinner(SpinnerRange r);
  int spin() override;
};

class FairSpinner : public Spinner {
public:
  explicit FairSpinner(SpinnerRange r);
  int spin() override;
};

class HighBiasSpinner : public Spinner {
public:
  explicit HighBiasSpinner(SpinnerRange r);
  int spin() override;
};

struct SpinnerFactory {
  static std::unique_ptr<Spinner> make(Stake s, SpinnerRange r);
};
