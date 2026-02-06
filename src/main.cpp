#include <iostream>
#include <string>

int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  // TODO: Uncomment the code below to pass the first stage
  while(true){
    std::cout << "$ ";
    std::string command;
    // std::getline(std::cin,command);
    std::cin>>command;
    if(command == "exit") break;
    else if(command == "echo"){
      std::string data;
      std::getline(std::cin,data);
      std::cout<<data<<'\n';
    }
    else std::cout <<command<<": command not found"<<'\n';
  }
  
}
