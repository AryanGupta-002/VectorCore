/* lets start by simply implementing basic vector logic..

we need to calculate how similar or dissimilar two vectors are.
1. Euclidean distance       2. Cosine similarity

Implementation for this file right now is to 
- Accept two std::vector<float> inputs using constant references.
- Support any positive vector dimension, not just two or three dimensions.
- Reject vectors with unequal dimensions.
- Reject empty vectors.
- Handle zero-magnitude vectors in cosine similarity without dividing by zero.
- Use loops and standard mathematical operations.
- Aim for O(n) time complexity and O(1) auxiliary space per calculation.
*/


#include <iostream>
#include <vector>
#include <cmath>
#include <stdexcept>
#include <limits>

void insertVector(int dim, std::vector<float>& vec) {

    vec.clear();
    std::cout << "Enter the values in vector: ";
    for(int i = 0; i < dim; i++) {
        float val;
        while(true) {
            if(!(std::cin >> val)) {
                if(std::cin.eof())  throw std::runtime_error("Input ended unexpectedly!");
                std::cout << "Invalid input! Enter a number: ";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                continue;
            }
            break;
        }
        vec.push_back(val);
    }
}

void displayVector(const std::vector<float>& vec) {

    for(float val : vec)    
        std::cout << val << " ";

    std::cout << std::endl;
}

void validVectors(const std::vector<float>& vec1,const std::vector<float>& vec2){

    if(vec1.empty() || vec2.empty()) {
        throw std::invalid_argument("Vectors cannot be empty!");
    }

    if(vec1.size() != vec2.size()) {
        throw std::invalid_argument("Vector dimensions do not match!");
    }
}


double magnitude(const std::vector<float>& vec) {

    if(vec.empty()) {
        throw std::invalid_argument("Vector cannot be empty!");
    }

    double result = 0;
    for(float val : vec) {
        double x = static_cast<double>(val);
        result += x * x;
    }
    return std::sqrt(result);
}

double squaredEuclideanDistance(const std::vector<float>& vec1,const std::vector<float>& vec2){

    validVectors(vec1, vec2);
    double result = 0;
    for(size_t i = 0; i < vec1.size(); i++) {
        double a = static_cast<double>(vec1[i]);
        double b = static_cast<double>(vec2[i]);
        double diff = b - a;
        result += diff * diff;
    }
    return result;
}

double EuclideanDistance(const std::vector<float>& vec1,const std::vector<float>& vec2){

    return std::sqrt(squaredEuclideanDistance(vec1, vec2));
}

double dotProduct(const std::vector<float>& vec1,const std::vector<float>& vec2){

    validVectors(vec1, vec2);
    double result = 0;
    for(size_t i = 0; i < vec1.size(); i++) {
        double a = static_cast<double>(vec1[i]);
        double b = static_cast<double>(vec2[i]);
        result += a * b;
    }
    return result;
}


double cosineSimilarity(const std::vector<float>& vec1,const std::vector<float>& vec2){

    validVectors(vec1, vec2);
    double mag1 = magnitude(vec1);
    double mag2 = magnitude(vec2);
    if(mag1 == 0 || mag2 == 0) {
        throw std::invalid_argument(
            "Cosine similarity is undefined for zero vectors!"
        );
    }
    return dotProduct(vec1, vec2) / (mag1 * mag2);
}

int main() {
    try {
        std::vector<float> vec1, vec2;

        int dimension;
        while(true) {
            std::cout << "Enter the dimension: ";
            if(!(std::cin >> dimension)) {
                if(std::cin.eof()) {
                    throw std::runtime_error("Input ended unexpectedly!");
                }
                std::cout << "Invalid input! Enter a number."<< std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                continue;
            }
            if(dimension < 1) {
                std::cout << "Dimension must be positive!"<< std::endl;
                continue;
            }
            break;
        }

        insertVector(dimension, vec1);
        insertVector(dimension, vec2);

        std::cout << "\nVector 1: ";
        displayVector(vec1);

        std::cout << "Vector 2: ";
        displayVector(vec2);

        std::cout << "\nEuclidean Distance: "<< EuclideanDistance(vec1, vec2)<< std::endl;

        std::cout << "Squared Euclidean Distance: "<< squaredEuclideanDistance(vec1, vec2)<< std::endl;

        std::cout << "Dot Product: "<< dotProduct(vec1, vec2)<< std::endl;

        std::cout << "Cosine Similarity: "<< cosineSimilarity(vec1, vec2)<< std::endl;

    }

    catch(const std::invalid_argument& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }
    catch(const std::runtime_error& e) {
        std::cout << "Input Error: " << e.what() << std::endl;
    }
    return 0;
}
