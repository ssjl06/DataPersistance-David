# DataPersistence PoC

## 목적
nlohmann/json으로 Sample을 JSON 파일에 CRUD, 앱 재시작 후 데이터 유지 확인

## 기술 스택
- C++17 / Visual Studio (.vcxproj)
- nlohmann/json (vcpkg)

## 디렉토리 구조
```
src/
  model/       Sample.h  (NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE 포함)
  repository/  JsonSampleRepository.h / .cpp
  main.cpp
data/
  samples.json
```

## 메인 프로젝트 연관 관계
- JsonSampleRepository의 load() / persist() 패턴 → SemiOrderSystem Repository 레이어 이식
- NLOHMANN_DEFINE_TYPE_NON_INTRUSIVE 매크로 사용법 검증
