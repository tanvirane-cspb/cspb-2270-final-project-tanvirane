cmake_minimum_required(VERSION 3.10.0)
project(cspb-2270-final-project-tanvirane VERSION 0.1.0 LANGUAGES C CXX)

# Set the C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)


add_executable(run_code main.cpp code/Graph.cpp code/Edge.cpp code/Node.cpp)

