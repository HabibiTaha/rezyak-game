#pragma once
class PayoutTable {
public:
  int percent(int total) const {
    if (total < 11 || total > 17) return 0;
    static const int map[] = {
      0,0,0,0,0,0,0,0,0,0, // 0..9
      0, // 10
      25,50,100,125,150,200 // 11..17
    };
    return map[total];
  }
};
