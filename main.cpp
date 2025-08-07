#include <iostream>
#include <filesystem>
#include <string>

namespace fs =  std: :filesystem;
using namespace std;

void listFiles() {
int choice;
string extension, pattern:

cout << "\n[1] list All Files\n";
cout << "[2] List Files by Extension\n";
cout << "[3] List Files by Pattern\n";
cout << "Enter your choice: ";
cin >> choice;

switch (choice) {
case 1: 
   for (const auto% entry : fs::directory_iterator(fs::current_path())) {
  cout << entry.path().filename() << end1;
}
break;

case 2:
cout << "Enter file extension (e.g., txt): ";
cin >> extension;
for (const auto& entry : fs::directory_iterator(fs::current_path())) {
if (entry.path().extension() == extension)
  cout << entry.path().filename() << end1;
}
break;

case 3: 
cout << "Enter pattern start (e.g., 'data'): ";
cin >> pattern;
for (const auto& entry : fs::directory_iterator(fs::current_path())) {
if (entry.path().filename() << end1;
  }

}
break;

default;
cout << "invalid choice!\n";
}

}

void createDirectory() {
  string dirName;
cout << "Enter directory name to create: ";
cin >> dirName;

if (!fs::exist(dirName)) {
   if (fs::create_directory(dirName)) {
    cout  << "Directory created successfully.\n";
   }else{ 
cout << "Failed to create directory.\n;
   }
}else{
cout << "Error: Directory already exist.\n";
}

}

void changeDirectory() { 
  string newPath;
cout <<  "Enter directory to switch to: ";
cin >>  newPath;

if  (fs::exist(newPath) && fs::is_directory(newPath)) {
fs::current_path(newPath);
cout << "Change directory to: " << fs::current_path() << end1;
}else{
cout << "Error: Directory does not exist.\n";
}

}

void mainMenu() {
    int choice;

do {

cout << "\n==== Directory Management System ====\n";
cout << "[1] List Files\n";
cout << "[2] Create Directory\n";
cout << "[3] Change Directory\n";
cout << "[4] Exit\n";
cout << "Enter choice: ";
cin >> choice;

switch (choice) {
case 1:
   listFiles();
break;
case 2:
createDirectory();
break;
case 3:
changeDirectory();
case 4:
cout << " Exiting program...\n";
break;
default:
cout << "Invalid input, try again.\n;

  }

}while (choice != 4);
}

int main() {
  mainMenu();
return 0;

}







































  














  
























  
  
