//deliver halloumis all over the world 
// he stored them inside n boxes and each of whcih hasd some number ai


//sort in non decreasing oreder 
// can only reverse any subarray of boxes with at most length k


//choosing indeces i and j (1<i<j<n)
//changing array a1, a2 a3


#include <bits/stdc++.h>

using namespace std;

bool sort(vector<int>& a, int k){
    int n = (int)a.size();


    vector<int> sorteda = a;
    sort(sorteda.begin(),sorteda.end());




    if (k == 1){


        return a == sorteda;

    }
    if(k>=n){
        return true;

    }

    return a == sorteda;

}

int main(){
    int t ; cin >> t;
    while(t--){

        int n , k ;
        cin >> n>>k ;
        vector<int> a(n);

        for(int& x:a)cin>>x;


        if(sort(a,k)){

            cout <<"YES\n";
        }
        else{
            cout << "NO\n";

        }
        

    }
    return 0;
}