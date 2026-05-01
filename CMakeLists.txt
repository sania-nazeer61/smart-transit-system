cmake_minimum_required(VERSION 3.25)

project(SmartTransit LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ---- QT SPECIFIC SETTINGS
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)


add_executable(SmartTransit
    main.cpp
    CustomString.cpp
    CustomDate.cpp
    GeoCoordinate.cpp
    Entity.cpp
    Vehicle.cpp
    CityBus.cpp
    MetroTrain.cpp
    RideHailCar.cpp
    Stop.cpp
    Route.cpp
    Trip.cpp
    Dispatcher.cpp
    AllocationSystem.cpp
    VehiclePool.cpp
    DriverPool.cpp
    Scheduler.cpp
    mainwindow.h
    mainwindow.cpp
    mainwindow.ui
    Passenger.h
    TransitException.h
    loginwindow.h loginwindow.cpp loginwindow.ui
    AllocationSystem.h

)

target_include_directories(SmartTransit PRIVATE
    ${CMAKE_SOURCE_DIR}
)

# ---- LINK QT LIBRARIES
target_link_libraries(SmartTransit PRIVATE Qt6::Widgets)
