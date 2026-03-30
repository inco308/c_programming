#include <iostream>
#include <map>
#include <utility>

int main() {
    std::map<std::pair<int, int>, int> myMap;

    // 插入元素
    myMap.insert(std::make_pair(std::make_pair(1, 2), 10));
    myMap[{3, 4}] = 20;

    // 访问元素
    int it = myMap.find({1, 2});
    if (it != myMap.end()) {
        std::cout << "Value for key (1, 2): " << it->second << std::endl;
    }

    // 遍历元素
    for (const auto& pair : myMap) {
        std::cout << "Key: (" << pair.first.first << ", " << pair.first.second << "), Value: " << pair.second << std::endl;
    }

    return 0;
}
