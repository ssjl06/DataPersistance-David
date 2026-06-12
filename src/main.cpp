#include <iostream>
#include <windows.h>
#include "repository/JsonSampleRepository.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    JsonSampleRepository repo("data/samples.json");

    // 실행할 때마다 항목 1개 추가
    auto all = repo.findAll();
    std::string newId = "S-00" + std::to_string(all.size() + 1);
    repo.save({newId, "시료" + newId, 100});
    std::cout << "[저장] " << newId << "\n";

    // 전체 출력 → 재실행 시 누적되면 영속성 확인
    std::cout << "[전체 목록] " << repo.findAll().size() << "개\n";
    for (const auto& s : repo.findAll())
        std::cout << "  " << s.id << " " << s.name << " 재고:" << s.stock << "\n";
}
