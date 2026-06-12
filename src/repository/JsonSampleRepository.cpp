#include "JsonSampleRepository.h"
#include <fstream>
#include <nlohmann/json.hpp>

JsonSampleRepository::JsonSampleRepository(const std::string& filePath)
    : filePath_(filePath) {}

void JsonSampleRepository::save(const Sample& s) {
    auto data = findAll();       // 파일에서 기존 데이터 로드
    data.push_back(s);
    std::ofstream f(filePath_);
    // vector<Sample> → JSON 배열 문자열로 변환 후 파일에 기록 (indent=2)
    f << nlohmann::json(data).dump(2);
}

std::vector<Sample> JsonSampleRepository::findAll() const {
    std::ifstream f(filePath_);
    if (!f.is_open()) return {};         // 파일 없으면 빈 목록 반환
    // 파일 스트림 → JSON 파싱 → vector<Sample>로 역직렬화
    return nlohmann::json::parse(f).get<std::vector<Sample>>();
}
