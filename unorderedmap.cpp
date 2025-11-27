# include <iostream>
using namespace std;
void twosum(int nums[],int n, int target) {
     for(int i=0;i<n;i++){
        int number =target-nums[i];
        for(int j=i+1;j<n;j++)
    { if(nums[j]==number){
        cout << "[" << i << ", " << j << "]" << endl;
        
            }}
        }
    }
int main (){
   int target;
    int length;
    cout<<"enter your array size"<<endl;
    cin>>length;
    cout<<"enter array ";
     int *nums = new int[length];  
    for(int i=0;i<length;i++)
    {cin>>nums[i];}
    cout << "Enter target: ";
    cin >> target;

    twosum(nums,length,target);
    return 0;
}