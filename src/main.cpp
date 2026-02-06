#include <iostream>
#include <string>
#include <vector>
#include <sstream>

std::vector<std::string> parse_input(std::string input) {
    std::vector<std::string> tokens;
    std::stringstream ss(input);
    std::string temp;

    // This automatically handles multiple spaces between words
    while (ss >> temp) {
        tokens.push_back(temp);
    }
    return tokens;
}


int main() {
  // Flush after every std::cout / std:cerr
  std::cout << std::unitbuf;
  std::cerr << std::unitbuf;

  // TODO: Uncomment the code below to pass the first stage
  while(true){
    std::cout << "$ ";
    std::string command;
    std::getline(std::cin,command);
    std::vector<std::string> tokens = parse_input(command);
    if(command == "exit") break;
    if(!tokens.empty() && tokens[0] == "echo"){
      std::string data = "";
      for(int i = 1;i < tokens.size() - 1;i++){
        data += tokens[i];
        data += " ";
      }
      data += tokens[tokens.size() - 1];
      std::cout<<data<<'\n';
    }
    else if(!tokens.empty() && tokens[0] == "type"){
      std::string comm = tokens[1];
      if(comm == "echo" || comm == "type" || comm == "exit"){
        std::cout<<comm<<" is a shell builtin"<<'\n';
      }
      else{
        std::cout<<comm<<": not found"<<'\n';
      }
    }
    else std::cout <<command<<": command not found"<<'\n';
  }
  
}
