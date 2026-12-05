#include <iostream>
#include <vector>

int main(int argc, char *argv[]){
	std::vector<std::string> input;
	std::string temp;
	while (std::cin>>temp && temp!="0"){
		input.push_back(temp);
	}
	int length = input.size();
	int width = input[0].length();
	int squares = 0;
	for (int i=0; i<length; i++){
		for (int j=0; j<width; j++){
			for (int k=1; (k<length-i && k<width-j); k++){
				if ((input[i][j]=='#' && input[i+k][j]=='#') && (input[i][j+k]=='#' && input[i+k][j+k]=='#')){
					squares++;
				}
			}
		}
	}
	std::cout<<"Answer: "<<squares<<std::endl;
}
