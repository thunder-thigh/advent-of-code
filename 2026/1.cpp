#include <iostream>
#include <unordered_map>

int main(){
	std::unordered_map<int, int> counter(999);
	std::cout<<counter.size()<<std::endl;
	int temp;
	while(std::cin>>temp){
		if (counter.find(temp)==counter.end()){
			counter.insert({temp, 1});
		} else {
			counter[temp]++;
		}
	}
	int best=0, middle=0, least=0;
	int invbest=999, invmiddle=999, invleast=999, invwhatever=999;
	for (const auto& [number, iterations] : counter){
		if (iterations>=counter[best]){
			best=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	for (const auto& [number, iterations] : counter){
		if (iterations>=counter[middle] && number!=best){
			middle=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	for (const auto& [number, iterations] : counter){
		if (iterations>=counter[least] && number!=best && number!=middle){
			least=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	//LEAST
	invbest=best;
	for (const auto& [number, iterations] : counter){
		if (iterations<=counter[invbest]){
			invbest=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	for (const auto& [number, iterations] : counter){
		if (iterations<=counter[invmiddle] && number!=invbest){
			invmiddle=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	for (const auto& [number, iterations] : counter){
		if (iterations<=counter[invleast] && number!=invbest && number!=invmiddle){
			invleast=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	for (const auto& [number, iterations] : counter){
		if (iterations<=counter[invwhatever] && number!=invbest && number!=invmiddle && number!=invleast){
			invwhatever=number;
			std::cout<<"iterations: "<<iterations<<std::endl;
		}			std::cout<<"iterations: "<<iterations<<std::endl;

	}
	std::cout<<"\n\n"<<std::endl;
	std::cout<<"Best: "<<best<<counter[best]<<"\nMiddle: "<<middle<<counter[middle]<<"\nLeast: "<<least<<counter[least]<<std::endl;
	std::cout<<"Whatever: "<<invwhatever<<counter[invwhatever]<<"\nMiddle: "<<invmiddle<<counter[invmiddle]<<"\nLeast: "<<invleast<<counter[invleast]<<std::endl;
}
