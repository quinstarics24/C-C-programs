#include <iostream>
#include <cmath> 
using namespace std;
class Cube {
private:
    double side; 

public:
    // Constructor with one argument
    Cube(double s) {
        if (s < 0) {
            std::cerr << "Side cannot be negative. Setting to 0.\n";
            side = 0;
        } else {
            side = s;
        }
    }

    // Getter method for 'side'
    double getSide() const {
        return side;
    }

    // Setter method for 'side'
    void setSide(double s) {
        if (s < 0) {
            std::cerr << "Side cannot be negative. Value not updated.\n";
        } else {
            side = s;
        }
    }

    // Method to calculate the volume of the cube
    double volume() const {
        return pow(side, 3);
    }
};

int main() {
    // Create a Cube object
    Cube myCube(3);

    // Display the side and volume
    std::cout << "Side of the cube: " << myCube.getSide() << "\n";
    std::cout << "Volume of the cube: " << myCube.volume() << "\n";

    // Update the side of the cube using setter
    myCube.setSide(4);

    // Display the updated side and volume
    std::cout << "Updated side of the cube: " << myCube.getSide() << "\n";
    std::cout << "Updated volume of the cube: " << myCube.volume() << "\n";

  
    return 0;
}



