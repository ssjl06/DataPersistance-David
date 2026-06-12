#pragma once
#include <string>
#include <nlohmann/json.hpp>

struct Sample {
    std::string id;
    std::string name;
    int stock;
};

// nlohmann 매크로: Sample ↔ JSON 변환 코드를 자동 생성
// 이 한 줄로 to_json / from_json 함수가 만들어짐
// 결과: nlohmann::json(sample) → {"id":"S-001","name":"...","stock":100}
NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE(Sample, id, name, stock)
