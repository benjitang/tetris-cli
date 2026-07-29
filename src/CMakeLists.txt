set(SOURCES
  main.cpp
  tetromino.cpp
  board.cpp
  game.cpp)

add_executable(${PROJECT_NAME} ${SOURCES})

target_include_directories("${PROJECT_NAME}"
  PUBLIC
    "${CMAKE_SOURCE_DIR}/include"
)

find_package(Curses REQUIRED)
target_include_directories(${PROJECT_NAME} PRIVATE ${CURSES_INCLUDE_DIR})
target_link_libraries(${PROJECT_NAME} PRIVATE ${CURSES_LIBRARIES})
