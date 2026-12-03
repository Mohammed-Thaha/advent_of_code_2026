#include<iostream>
#include<fstream>
#include"../common/input.hpp"
class PartOne{
  public:
      void solve(const std::string& test){
          std::string colors="roygbv";
          int current=0;
          int total_distance=0;
          for(char c:test){
              int target=colors.find(c);
              int distance=(target-current%6+6)%6;
              if(distance==0){
                  distance=6;
              }
              current+=distance;
              total_distance+=distance;
          }
          std::cout<<total_distance<<"\n";
      }
};
class PartTwo{
    public:
        void solve(const std::string input){
            std::string colors="roygbv";
            std::string remaining;
            for(char c:input){
                if(colors.find(c)!=std::string::npos){
                    remaining+=c;
                }
            }
            int current=0;
            long long total_distance=0;
            while(!remaining.empty()){
                for(int distance=6;distance>=1;distance--){
                    int target=(current+distance)%6;
                    char color=colors[target];
                    size_t index=remaining.find(color);
                    if(index!=std::string::npos){
                        remaining.erase(index,1);
                        current=target;
                        total_distance+=distance;
                        break;
                    }
                }
            }
            std::cout<<total_distance<<"\n";
        }
};
int main(){
    auto test=advent_code::read_input_string("test.txt");
    auto input=advent_code::read_input_string("input.txt");
    PartOne part_one;
    PartTwo part_two;
    part_one.solve(input);
    part_two.solve(input);
    
    return 0;
}