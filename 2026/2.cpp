#include <iostream>
#include <tuple>
#include <map>


int main(int argc, char *argv[]){
	std::map<std::tuple<char, char>, int> mappings;
	std::string colors="roygbvroygbv";
	for(int i=0; i<colors.length()/2; i++){
		for (int j=i+1; j<i+7; j++){
			mappings.insert(std::make_pair(std::make_pair(colors[i], colors[j]),j-i)); 
		}
	}
	for(const auto& pair : mappings){
		std::cout<<std::get<0>(pair.first)<<","<<std::get<1>(pair.first)<<" : "<<pair.second<<std::endl;
	}
	std::string robot_input_original;
	std::cin>>robot_input_original;
	std::string start="r";
	std::string robot_input=start+robot_input_original;
	int answer=0;
	for (int i=0; i<robot_input.length()-1; i++){
		answer+=mappings[std::make_pair(robot_input[i], robot_input[i+1])];
		//std::cout<<answer<<endl<<mapping[std::make_pair(
	}
	std::cout<<answer;
	//Part 2
	int r=0,o=0,y=0,g=0,b=0,v=0;
	for (int i=0; i<robot_input_original.length(); i++){
		switch (robot_input_original[i]){
			case 'r':
				r++;
				break;
			case 'o':
				o++;
				break;
			case 'y':
				y++;
				break;
			case 'g':
				g++;
				break;
			case 'b':
				b++;
				break;
			case 'v':
				v++;
				break;
		}
	}
	std::cout<<"r : "<<r<<std::endl;
	std::cout<<"o : "<<o<<std::endl;
	std::cout<<"y : "<<y<<std::endl;
	std::cout<<"g : "<<g<<std::endl;
	std::cout<<"b : "<<b<<std::endl;
	std::cout<<"v : "<<v<<std::endl;
	int answer_part_two=0;
	//roygbvroygbvroygbvroygbv
	// r then v then b then g then y then o
	//answer_part_two = ((r+o+y+g+b+v-6)*6)+25;
	std::string new_input = "r";
	while (r!=0){new_input.push_back('r'); r--;}
	while (v!=0){new_input.push_back('v'); v--;}
	while (b!=0){new_input.push_back('b'); b--;}
	while (g!=0){new_input.push_back('g'); g--;}
	while (y!=0){new_input.push_back('y'); y--;}
	while (o!=0){new_input.push_back('o'); o--;}
	for (int i=0; i<new_input.length()-1; i++){
		answer_part_two+=mappings[std::make_pair(new_input[i], new_input[i+1])];
		//std::cout<<answer<<endl<<mapping[std::make_pair(
	}
	std::cout<<"New answer : "<<answer_part_two<<std::endl;
}
