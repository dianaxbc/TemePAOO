add_executable(lab7_app
    main.cpp
    Dispozitiv.cpp
    Senzor.cpp
    Actuator.cpp
)

target_include_directories(lab7_app PRIVATE ${PROJECT_SOURCE_DIR}/include)

if(MSVC)
    target_compile_options(lab7_app PRIVATE /W4)
else()
    target_compile_options(lab7_app PRIVATE -Wall -Wextra -Wpedantic)
endif()