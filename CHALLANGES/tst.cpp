#include <fstream> // Required for file stream operations
#include <iostream> // Required for input/output operations (e.g., std::cout)
#include <string>   // Required for std::string

void readFileLineByLine(const std::string& filename) {
    // Create an input file stream object
    std::ifstream inputFile(filename);

    // Check if the file was opened successfully
    if (inputFile.is_open()) {
        std::string line; // Variable to store each line

        // Read the file line by line using std::getline
        while (std::getline(inputFile, line)) {
            // Process the line (e.g., print it to console)
            std::cout << line << std::endl;
        }

        // Close the file stream
        inputFile.close();
    } else {
        // Print an error message if the file could not be opened
        std::cerr << "Error: Unable to open file " << filename << std::endl;
    }
}

int main() {
    // Example usage:
    readFileLineByLine("words.txt"); // Replace with your file name
    return 0;
}