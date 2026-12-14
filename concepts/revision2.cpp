//THird largest on gfg 
// class Solution {
//   public:
//     int thirdLargest(vector<int> &arr) {
//          int larger = INT_MIN ;
//          int sec_larger = INT_MIN;
//          int  third_larger = INT_MIN;
//          for(int i = 0 ; i < arr.size() ; i++){
//              if(arr[i] > larger){
//                  third_larger = sec_larger; 
//                  sec_larger = larger;
//                  larger = arr[i];
//              }
//              else if(arr[i] > sec_larger && arr[i] != larger  ){
//                  third_larger = sec_larger;
//                  sec_larger = arr[i];
//              }         
//              else if(arr[i] > third_larger && arr[i] != sec_larger && arr[i] != larger ){
//                  third_larger = arr[i];
//              }
//          }
//          if(third_larger == INT_MIN){
//              return -1;
//          }
//         return third_larger;
//     }
// };

