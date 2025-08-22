#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

typedef struct process
{
   float predicted_BT;
   float BT;
   string name;  
}process;
int main()
{
  int n;
  cout << "Enter the number of processes: "<<endl;
  cin >> n;
  float alpha = 0.5f;
  vector<process> arr(n+1);
  arr[0] = {10.0f ,0.0f , "T0"};
  cout<<"Enter the Name, Actual Burst Time of the process: "<< endl;
  for(int i = 1; i < n + 1; i++)
  {
    cin >> arr[i].name >> arr[i].BT;
    arr[i].predicted_BT = alpha * arr[i - 1].BT + (1 - alpha)*arr[i - 1].predicted_BT;
  }
  for(int i = 1; i <= n; i++)
  {
     cout <<"Name :" << arr[i].name <<" | Actual Burst Time : "<< arr[i].BT<< " | Predicted Burst Time : " <<arr[i].predicted_BT<<endl;  
  }
  return 0;
}
