cmake_minimum_required(VERSION 3.16)
project(AIResumeScreening VERSION 1.0.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(screening_core
    src/skill_list.cpp src/scoring_engine.cpp src/candidate_queue.cpp
    src/history_stack.cpp src/sorting.cpp src/searching.cpp src/report_generator.cpp)
target_include_directories(screening_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include)

add_executable(resume_screening src/main.cpp)
target_link_libraries(resume_screening PRIVATE screening_core)

include(CTest)
if(BUILD_TESTING)
    add_executable(test_scoring tests/test_scoring.cpp)
    target_link_libraries(test_scoring PRIVATE screening_core)
    add_test(NAME scoring_tests COMMAND test_scoring)
endif()
