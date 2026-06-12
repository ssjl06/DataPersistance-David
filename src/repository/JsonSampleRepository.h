#pragma once
#include <vector>
#include <string>
#include "../model/Sample.h"

class JsonSampleRepository {
public:
    JsonSampleRepository(const std::string& filePath);
    void save(const Sample& s);
    std::vector<Sample> findAll() const;
private:
    std::string filePath_;
};
