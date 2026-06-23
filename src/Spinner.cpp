#include "Spinner.hpp"
#include <random>
#include <vector>

static std::vector<int> values_for(SpinnerRange r) {
  if (r == SpinnerRange::A_2_5) return {2,3,4,5};
  return {0,1,2,3,4,5,6,7};
}

static std::vector<double> low_weights(SpinnerRange r) {
  return (r==SpinnerRange::A_2_5) ? std::vector<double>{4,3,2,1}
                                  : std::vector<double>{8,7,6,5,4,3,2,1};
}
static std::vector<double> fair_weights(SpinnerRange r) {
  auto v = values_for(r);
  return std::vector<double>(v.size(), 1.0);
}
static std::vector<double> high_weights(SpinnerRange r) {
  return (r==SpinnerRange::A_2_5) ? std::vector<double>{1,2,3,4}
                                  : std::vector<double>{1,2,3,4,5,6,7,8};
}

static int spin_impl(const std::vector<int>& vals, const std::vector<double>& wts, std::mt19937& rng) {
  std::discrete_distribution<int> dist(wts.begin(), wts.end());
  return vals[dist(rng)];
}

LowBiasSpinner::LowBiasSpinner(SpinnerRange r) {
  values_ = values_for(r); weights_ = low_weights(r);
}
int LowBiasSpinner::spin() { return spin_impl(values_, weights_, rng_); }

FairSpinner::FairSpinner(SpinnerRange r) {
  values_ = values_for(r); weights_ = fair_weights(r);
}
int FairSpinner::spin() { return spin_impl(values_, weights_, rng_); }

HighBiasSpinner::HighBiasSpinner(SpinnerRange r) {
  values_ = values_for(r); weights_ = high_weights(r);
}
int HighBiasSpinner::spin() { return spin_impl(values_, weights_, rng_); }

std::unique_ptr<Spinner> SpinnerFactory::make(Stake s, SpinnerRange r) {
  switch (s) {
    case Stake::Low:    return std::make_unique<LowBiasSpinner>(r);
    case Stake::Normal: return std::make_unique<FairSpinner>(r);
    case Stake::High:   return std::make_unique<HighBiasSpinner>(r);
  }
  return nullptr;
}
