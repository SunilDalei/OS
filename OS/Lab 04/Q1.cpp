#include <iostream>
#include<vector>
#include<algorithm>

using namespace std;
typedef struct process
{
   string name;
   int AT;
   float WT;
   int BT;  
}process;
bool cmp(process &a, process &b)
{
  return a.AT < b.AT;
}
int main(){
   int n;
   cout<< " Enter the number of processes: " <<endl;
   cin>> n;
   vector<process> arr(n);
   int completion_time = 0;
   cout<<"Enter the name , arrival time, burst time of the process: "<<endl;
   for(int i = 0; i < n;i++)
   {
     cin >> arr[i].name >> arr[i].AT >>arr[i].BT;
   }   
   sort(arr.begin(),arr.end(),cmp);
   arr[0].WT = 0;
   int CT = arr[0].BT + arr[0].AT;
   float total_wait = 0;
   for(int i = 1; i < n;i++)
   {
      CT += arr[i].BT;
      arr[i].WT = CT - arr[i].AT - arr[i].BT;
      total_wait += arr[i].WT;
   }   
   for(int i = 0; i < n; i++)
     cout <<"Name : "<< arr[i].name << " | Arrival Time : " <<arr[i].AT << " | Burst Time: "<<arr[i].BT <<" | Wait time : "<< arr[i].WT << endl;
   
   cout<< "Total waiting time : " << total_wait << endl;
   cout<< "Average Waiting Time :" << total_wait / n <<endl;




 return 0;
}
