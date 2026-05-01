# Smart Transit System 🚍

A professional C++ desktop application built with the **Qt Framework** for passenger registration, real time monitoring, and distance calculation.

##  Key Features
* **Validation Logic:** Implements strict validation for 11-digit phone numbers and geographic coordinate ranges (-90 to 90 for Latitude).
* **Distance Calculation:** Uses the **Haversine Formula** to determine distances between the base station and passenger coordinates.
* **Fault Detection:** Comprehensive error handling using `try-catch` blocks and `QMessageBox` pop-ups.
* **Real-time Refresh:** Automated UI updates using `QTimer` (5s for Map updates and 10s for Dispatch polling).
* **Visual Progress:** Interactive `QProgressBar` to show registration and processing status.

## Tech Stack
* **Language:** C++
* **Framework:** Qt 6.x
* **Build System:** CMake
* **Documentation:** Doxygen

##  Build & Run Instructions
1. Clone this repository to your local machine.
2. Open the `CMakeLists.txt` file in **Qt Creator**.
3. Select your build kit (e.g., Desktop Qt 6.x).
4. Click **Run** (Green Arrow) to build and launch the application.

##  Project Structure
* `/src`: Source code (.cpp and .h files).
* `/ui`: Designer files (.ui).
* `Doxyfile`: Configuration for automated documentation.