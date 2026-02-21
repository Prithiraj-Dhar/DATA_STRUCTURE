#include<bits/stdc++.h>
using namespace std;
class student{
   public:
     string name;
     int roll;
     int marks;

     student(string name,int roll,int marks){
        this->name = name;
        this->roll = roll;
        this->marks = marks;
     }
};
class cmp{
    public:
       bool operator()(student l, student r){

         return l.marks > r.marks;

       }
};
int main(){
    // priority_queue<student,vector<student>,cmp> pq;
    // int n;
    // cin>>n;
    // for(int i=0;i<n;i++){
    //     string name;
    //     int roll,marks;
    //     cin>>name>>roll>>marks;

    //     student obj(name,roll,marks);
    //     pq.push(obj);
    // }
    // while(!pq.empty()){
    //     cout<<pq.top().name<<" "<<pq.top().roll<<" "<<pq.top().marks<<" "<<endl;
    //     pq.pop();
    // }

    int n;
    cin>>n;
    vector<pair<int,int>> v(n);
    for(int i=0;i<n;i++){
        string s; cin>>s;
        cin>>v[i].first>>v[i].second;
    }
    sort(v.begin(),v.end(),[&](pair<int,int> a,pair<int,int>b){
        if(a.first != b.first) return a.first<b.first;
        return a.second>b.second;    
    });
    for(auto x : v){
        cout<<x.first<<" "<<x.second<<endl;
    }



    /*  shotcut

    sort(p.begin(),p.end(),[&](pair<int,int> a,pair<int,int>b){
            if(a.first != b.first)
                return a.first>b.first;
            return a.second<b.second;    
        });

    */


    
return 0;
}