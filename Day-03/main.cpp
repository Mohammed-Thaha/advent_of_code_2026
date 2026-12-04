#include<iostream>
#include<vector>
#include<string>
#include"../common/input.hpp"

class PartOne{
public:
    std::vector<std::string> input_2d(const std::string& input){
        std::vector<std::string> grid;
        std::string line;
        for(char c:input){
            if(c=='\n'){
                if(!line.empty()){
                    grid.push_back(line);     //getting line by line 
                    line.clear();//clear the line to get new line string
                }
            }else if(c!='\r'){
                line+=c;
            }
        }
        if(!line.empty()){
            grid.push_back(line);
        }
        /*	for(auto i:grid){
	   for(auto j:i){
		std::cout<<j;
	    }
		std::cout<<"\n";
	}
	*/
        return grid;
    }
    
	void solve(const std::string& input){
	    std::vector<std::string> grid=input_2d(input);
		int row=grid.size();
		int col=grid[0].size();
		long long total=0;
		for(int i=0;i<row;i++){
			for(int j=0;j<col;j++){
				for(int s=1; i+s<row && j+s<col; s++){
					if(grid[i][j]=='#' && grid[i][j+s]=='#' && grid[i+s][j]=='#' && grid[i+s][j+s] == '#') total++;	
				}
			}
		}
		std::cout<<total<<'\n';	
	}
};
class PartTwo{
private:
    PartOne part_one;

public:
    void solve(const std::string& input){
        std::vector<std::string> grid = part_one.input_2d(input);

        int row=grid.size();
        int col=grid[0].size();
        long long total=0;

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){

                if(grid[i][j]!='#') continue;
                for(int u=1;u<row;u++){
                    for(int v= -(col-1);v<=0;v++){
            
                        int r2=i+u;
                        int c2=j + v;

                        int r3=i-v;
                        int c3=j+u;

                        int r4=i+u-v;
                        int c4=j+v+u;

                        if(r2<0 || r2>=row || c2<0 || c2>=col ||
                           r3<0 || r3>=row || c3<0 || c3>=col ||
                           r4<0 || r4>=row || c4<0 || c4>=col){
                            continue;
                        }

                        if(grid[r2][c2]=='#' &&
                           grid[r3][c3]=='#' &&
                           grid[r4][c4]=='#'){
                            total++;
                        }
                    }
                }
            }
        }

        std::cout<<total<<'\n';
    }
};

int main(){
	// auto test=advent_code::read_input_string("test.txt");
	auto input=advent_code::read_input_string("input.txt");
	PartOne part_one;
	PartTwo part_two;
	
	part_one.solve(input);
	part_two.solve(input);
	return 0;
}

