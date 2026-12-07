#include <iostream>
#include <vector>
using namespace std;

int puzzleDay1(vector<int>& puzzleInput){
    unordered_map<int,int> map1;
    for(int i: puzzleInput) map1[i]++; //step 2
    vector<pair<int,int>> res;
    for(auto& pair:map1) res.push_back(make_pair(pair.second,pair.first)) ;           
    //sort(res.begin(), res.end(), greater<pair<int,int>>()); //descending order part1
    sort(res.begin(), res.end()); //ascending order part 2

    vector<int> top3;
    for(int j=0;j<3;j++) top3.push_back(res[j].second);

    for(int j=0;j<3;j++) cout<< "top3 elements:"<<top3[j]<<"\n";

    int mul=1;
    for(int i:top3) mul*= i;
    return mul;
}
/*
void write_vector(const vector<int>& V)
{
   cout << "The numbers in the vector are: " << endl;
  for(int i=0; i < V.size(); i++)
    cout << V[i] << " ";
}*/

int main(){
    int input;
    vector<int> v;
    cout<<"Enter the Puzzle input: "<< endl;
    while(std::cin>>input) v.push_back(input);
    //write_vector(v);
    int key=puzzleDay1(v);
    cout<<"the multiplication is:"<< key;
    return 0;
}