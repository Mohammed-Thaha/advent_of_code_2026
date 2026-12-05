#include<iostream>
#include<vector>
#include<string>
#include"../common/input.hpp"

class PartOne{
public:
	int minimum_instructions(const std::string& barcode){
		int n=barcode.size();
		for(int i=1;i<=n;i++){
			std::vector<char> pattern(i,'?');
			bool valid=true;
			for(int j=0;j<n;j++){
				if(barcode[j]=='?') continue;
                		int index=j%i;
                		if(pattern[index]=='?'){
                    			pattern[index]=barcode[j];
                		}else if(pattern[index]!=barcode[j]){
                    			valid=false;
                    			break;
				}
			}
			if(valid){
				return i;
			}
		}
		return n;
	}

	void solve(const std::string& input){
		std::vector<std::string> barcodes;
		std::string line;
		for(char c:input){
			if(c=='\n'){
				if(!line.empty()){
					barcodes.push_back(line);
					line.clear();
				}
			}else if(c!='\r'){
				line+=c;
			}
		}
		if(!line.empty()){
			barcodes.push_back(line);
		}

		int total=0;
		for(auto barcode:barcodes){
			int result=minimum_instructions(barcode);
			//std::cout << barcode << " -> " << result << "\n";
			total+=result;
		}
		std::cout<<total<<"\n";
	}
};
class PartTwo{
private:
	PartOne part_one;
public:
	void solve(const std::string& input){
		std::string barcode;
		for(auto c:input){
			if(c!='\n' && c!='\r'){
				barcode+=c;
			}		
		}
		int result=part_one.minimum_instructions(barcode);
		std::cout<<result<<"\n";
	}
};
int main(){
	auto input=advent_code::read_input_string("input.txt");
	PartOne part_one;
	PartTwo part_two;
	part_one.solve(input);
	part_two.solve(input);

	return 0;
}
