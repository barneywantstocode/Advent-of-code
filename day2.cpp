#include <iostream>
#include <vector>
#include <string>
using namespace std;
//roygbv -> original 
string rearrange(string test){
    //unordered_map<char,int> map;
    string re;
    string custom_order="rvbgyo";
    for(int i=0;i<=custom_order.length();i++){
        for(int j=0;j<=test.length();j++){
            if(custom_order[i]==test[j]) re.append(test,j,1);
        }
    }
    return re;
}

long long distance(string test, string seq){
    int curr=0;long long sum=0;
    for(int i=0; i<test.length() ; i++ ){
        for(int j=1; j<=6 ; j++ ){
            int next=(curr+j)%6;
            if (test[i]==seq[next]) {
                curr=next;
                sum+=j;
                break;
            }
        }
    }return sum;
}

int main(){
    string seq="roygbv";
    string testseq;
    cout<<"Enter the test sequence: "<<endl;
    cin>>testseq;
    string re=rearrange(testseq); 
    cout<<re<<endl;
    //int result=distance(testseq,seq); //part 1
    int result=distance(re,seq);
    cout<<result;
    //cout<<seq.find('y');
    return 0;
}