#include <iostream>
using namespace std;

int main() {
  // Create integer variables
  int length = 4;
  int width = 6;

  // Calculate the area of a rectangle
  int area = length * width;

  // crreate float variables
  float conLength= 39.90;
  float conWidth= 70;
  float conHeight= 190.79;

  // Calculate volume of container
  double volume=conLength * conWidth * conHeight;

  // Print the variables
  cout << "Length is: " << length << "\n";
  cout << "Width is: " << width << "\n";
  cout << "Area of the rectangle is: " << area << "\n";

  //print the variables volume
  cout<<"Length of container: "<<conLength<<" cm\n";
  cout<<"Width of container: "<<conWidth<<" cm\n";
  cout<<"Height of container: "<<conHeight<<" cm\n";
  cout<<"Volume of the container: "<<volume<<" cm squared\n";

  return 0;
}
