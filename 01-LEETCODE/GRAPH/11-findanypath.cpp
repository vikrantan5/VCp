#include<iostream>

#include<vector>
#include<list>
#include<unordered_set>


using namespace std;

vector<list<int>>graph;
unordered_set<int>visited;


void add_edge(int src , int dest , bool  bi_dir =true){
    graph[src].push_back(dest);
    if(bi_dir){
        graph[dest].push_back(src);
    }
}




bool dfs(int curr , int dest){


    if(curr==dest){
        return true;
    }
    visited.insert(curr);

    for(auto neighbour : graph[curr]){
        if(!visited.count(neighbour)){
            bool result = dfs(neighbour , dest);
            if(result){
                return true;
            }
        }
    }

    return false;

    
}

bool findanypath(int src , int dest){
    return dfs(src , dest);
}



int main(){

    int v;
    cin>>v;

    graph.resize(v , list<int>());

    int e;
    cin>>e;
    while(e--){
        int s;
        int d;
        cin>>s>>d;
        add_edge(s ,d);
    }


    int s;
    int d;
    cin>>s>>d;
    if(findanypath(s , d)){
        cout<<"true";
    }
    else{
        cout<<"false";
    }

}