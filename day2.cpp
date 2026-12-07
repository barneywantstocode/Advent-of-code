#include <iostream>
#include <vector>
#include <string>
using namespace std;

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
    int result=distance(testseq,seq);
    cout<<result;
    //cout<<seq.find('y');
    return 0;
}