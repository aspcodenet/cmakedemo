# Ange den minsta versionen av CMake som krävs
cmake_minimum_required(VERSION 3.20)

# Namnge projektet och ange språket
project(ConsoleApp CXX)

# Ställ in standarden till C++17 för hela projektet
# Detta är det rekommenderade sättet att ställa in C++ standard i modern CMake
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF) # Se till att vi använder standard C++

# Skapa den exekverbara målet (executable target)
# Vi listar alla källfiler här, inklusive de som ligger i undermappar
add_executable(my_console_app
    src/main.cpp
    src/util.cpp
)

# Lägg till inkluderingsmappen (header-mappen) till sökvägen
# PRIVATE: Headers behövs endast för kompilering av denna target.
target_include_directories(my_console_app
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# Ange GCC/G++ kompilatorflaggor
# Dessa alternativ är nu specificerade med moderna CMake-kommandon,
# vilket är bättre än att sätta CMAKE_CXX_FLAGS direkt.
# Dessa flaggor blir 'PRIVATE' och påverkar endast denna target.
target_compile_options(my_console_app PRIVATE
    # Lägger till debugginformation
    -g

    # Aktiverar alla varningar
    -Wall

    # Behandla alla varningar som fel (Werror)
    -Werror
)

# Visar vilka flaggor som används (valfritt, för bekräftelse)
message(STATUS "Kompileringsflaggor för my_console_app: -g -std=c++17 -Wall -Werror")

# Instruktioner för att bygga projektet:
# 1. Skapa en byggmapp: mkdir build && cd build
# 2. Konfigurera: cmake ..
# 3. Bygg: cmake --build .
# 4. Kör: ./my_console_app (eller motsvarande)