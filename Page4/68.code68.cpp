#include <random>
class Solution {
public:
  int rand10() {
    while (true) {
      // 第一轮：构造 1~49 的均匀分布
      int num = (rand7() - 1) * 7 + rand7();
      // 1~40 直接映射到 1~10
      if (num <= 40)
        return 1 + num % 10;

      // 第二轮：41~49 共 9 个数，重新拼成 1~63
      num = (num - 40 - 1) * 7 + rand7();
      // 1~60 映射到 1~10
      if (num <= 60)
        return 1 + num % 10;

      // 第三轮：61~63 共 3 个数，重新拼成 1~21
      num = (num - 60 - 1) * 7 + rand7();
      // 1~20 映射到 1~10；剩下 num == 21 的情况会重新进入 while 循环
      if (num <= 20)
        return 1 + num % 10;
    }
  }
  int rand7() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(1, 7);
    return dis(gen);
  }
};