//leetcode 1700 -> Number of students unable to eat lunch!!

#include<iostream>
#include<stack>
#include<queue>
using namespace std;

//method 1 => simple simulation approach using stack & queue !!
int method1(vector<int> &students,vector<int> &sandwiches){
    int n = students.size();
    int m = sandwiches.size();

    //sandwich into stack
    stack<int> st;
    for(int i=m-1;i>=0;i--){
        st.push(sandwiches[i]);
    }

    //students into queue line
    queue<int> q;
    for(int i=0;i<n;i++){
        q.push(students[i]);
    }

    int count = 0; //student which are unable to eat sandwitch !!

    while(!q.empty()){
        int student = q.front();
        int sandwitch = st.top();

        if(student == sandwitch){  //if top of stack matches to the front of queue 
            q.pop();
            st.pop();
            count = 0;
        }else{
            q.push(student);
            q.pop();
            count++;
            if(count == q.size()){
                return count;
            }
        }
    }

    return count;

}

//method 2 => optimal one counting method !!
int method2(vector<int> &students,vector<int> &sandwiches){
    int n = students.size();
    int m = sandwiches.size();

    int stu[2] = {0}; //array for storing the count of students either 0 ot 1
    for(int num:students){
        if(num==0) stu[0]++;
        else stu[1]++;
    }

    for(int i=0;i<m;i++){
        int sand = sandwiches[i];
        if(stu[sand]==0){
            return n-i;
        }
        stu[sand]--;
    }
    return 0;
}

int main(){
    vector<int> students = {1,1,1,0,0,1};
    vector<int> sandwiches = {1,0,0,0,1,1};
    cout<<method1(students,sandwiches)<<endl;
    cout<<method2(students,sandwiches)<<endl;
    return 0;
}