Vehicle Rental Management System

Description: this is a console based system

Files included:
- main.cpp
-Vehicle.h with Vehicle.cpp
-Car.h with Car.cpp
-MotorCycle.h with MotorCycle.cpp
-CmakeList.txt
-README.txt

Prerequisites:
To copile this project you need to have installed the following
1. A compiler (eg., GCC or Clang)
2. CMake(version 3.16 or higher)
3. Qt 6 Core Libraries

BUILD INDTRUCTIONS: Command line interface
1. Open your terminal or command prompt.
2. Navigate to the root directory containing all the project files (where CMakeLists.txt is located).
3. Create a build directory to keep the source folder clean:
   mkdir build
4. Navigate into the build directory:
   cd build
5. Run CMake to configure the project and locate Qt 6:
   cmake ..
6. Compile the project: cmake --build

RUN INSTRUCTIONS:
To run the program:
Type the name of the executable (e.g., .\VehicleRentalSystem.exe) and press Enter.

Usage notes and Data percistance
Upon starting, the system will automatically attempt to load existing vehicle data from a file named "vehicles.txt" located in the same directory as the executable.
- If "vehicles.txt" does not exist (e.g., on the very first run), the system will start fresh.
- To safely save your data, you MUST exit the program using Option 7 ("Exit") from the main menu. Closing the console window forcefully will result in data loss.
- The data is saved in a pipe-separated format:
  Car|ID|Brand|Model|Price|IsRented|Doors|Seats
  Motorcycle|ID|Brand|Model|Price|IsRented|EngineCC



