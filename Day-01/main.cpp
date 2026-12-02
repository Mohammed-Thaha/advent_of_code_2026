#include<iostream>
#include<climits>
#include<unordered_map>
#include"../common/input.hpp"

class PartOne{
    public:
        void solve(std::vector<int> input){
            std::unordered_map<int,int> group_of_elves;
            std::pair<int,int> contraptions,gizmos,apparatuses;
        
            contraptions.first = gizmos.first = apparatuses.first = INT_MIN;
        
            for(auto i:input){
                group_of_elves[i]++;
            }
        
            for(auto group:group_of_elves){
                if(group.second > contraptions.first){
                    apparatuses=gizmos;
                    gizmos=contraptions;
        
                    contraptions.first=group.second;
                    contraptions.second=group.first;
                }else if(group.second > gizmos.first ){
                    apparatuses=gizmos;
        
                    gizmos.first=group.second;
                    gizmos.second=group.first;
                }else if(group.second > apparatuses.first){
                    apparatuses.first=group.second;
                    apparatuses.second=group.first;
                }
            }
            
            int result=contraptions.second*gizmos.second*apparatuses.second;
        
            std::cout<<result<<"\n";
        }
};
class PartTwo{
    public:
        void solve(std::vector<int> input){
            std::unordered_map<int,int> group_of_elves;
            std::pair<int,int> contraptions,gizmos,apparatuses;
        
            contraptions.first = gizmos.first = apparatuses.first = INT_MAX;
        
            for(auto i:input){
                group_of_elves[i]++;
            }
        
            for(auto group:group_of_elves){
                if(group.second < contraptions.first){
                    apparatuses=gizmos;
                    gizmos=contraptions;
        
                    contraptions.first=group.second;
                    contraptions.second=group.first;
                }else if(group.second < gizmos.first ){
                    apparatuses=gizmos;
        
                    gizmos.first=group.second;
                    gizmos.second=group.first;
                }else if(group.second < apparatuses.first){
                    apparatuses.first=group.second;
                    apparatuses.second=group.first;
                }
            }
            
            int result=contraptions.second*gizmos.second*apparatuses.second;
        
            std::cout<<result<<"\n";
        }
};

int main(){
    auto test=advent_code::read_input("test.txt");
    auto input = advent_code::read_input("input.txt");

    PartOne part_one;
    part_one.solve(input);

    PartTwo part_two;
    part_two.solve(input);
    return 0;
}