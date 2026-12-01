// minimum cost of ropes
#include<bits/stdc++.h>
using namespace std;
  int minCost(vector<int>& arr) {
        priority_queue<int, vector<int>, greater<int>> pq;
        int n = arr.size();
        for(int i=0;i<n;i++){
            pq.push(arr[i]);
        }
        int cost = 0;

        while(pq.size() > 1){
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();

            int sum = a + b;
            cost += sum;

            pq.push(sum);
        }
        return cost;
    }

    int main() {
    vector<int> ropes = {4, 3, 2, 6};
    cout << minCost(ropes) << endl;

    return 0;
}
