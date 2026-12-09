#include <list>
#include <unordered_map>
using namespace std;
class LRUCache {
public:
  LRUCache(int capacity) {
    this->capacity = capacity;
    size = 0;
  }

  int get(int key) {
    if (!map.count(key))
      return -1;
    auto it = map[key];
    cache.splice(cache.end(), cache, it);
    return it->second;
  }

  void put(int key, int value) {
    if (map.count(key)) {
      auto it = map[key];
      cache.splice(cache.end(), cache, it);
      it->second = value;
    } else {
      if (size == capacity) {
        auto it = cache.begin();
        map.erase(it->first);
        cache.pop_front();
        cache.push_back({key, value});
        map[key] = --cache.end();
      } else {
        cache.push_back({key, value});
        map[key] = --cache.end();
        size++;
      }
    }
  }

private:
  std::list<std::pair<int, int>> cache;
  std::unordered_map<int, std::list<std::pair<int, int>>::iterator> map;
  int capacity;
  int size;
};
