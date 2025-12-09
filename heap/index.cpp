#include <iostream>
#define MAX
using namespace std;

class heap{
    public: 
        int arr[100];
        int size;

        heap(){
            arr[0] = -1;
            size = 0;
        }

        void insertion(int val){
            size = size + 1;
            int index = size;
            arr[index] = val;

            while (index > 1)
            {
                int parent = index/2;
                if(arr[index] > arr[parent]){
                    int temp = arr[parent];
                    arr[parent] = arr[index];
                    arr[index] = temp;

                    index = parent;
                }

                else{
                    return;
                }
            }
            

        }

            void deletion(){
                if(size == 0) return;
                arr[1] = arr[size]; // last element to first index
                size--;             // remove last element
                
                int i = 1;    
                while(i < size){    // propogate to correct order
                    int leftIndex = i*2;
                    int rigthIndex = (i*2) + 1;

                    int largest = i;  // assume current node is largest
                    if(leftIndex <= size && arr[largest] < arr[leftIndex]){ //leftIndex < size so that the index value does not go out of bounds which will cause runtime errors
                        int temp = arr[leftIndex];
                        arr[leftIndex] = arr[largest];
                        arr[largest] = temp;

                        i = leftIndex;
                    }
                    
                    if(rigthIndex <= size && arr[largest] < arr[rigthIndex]){
                        int temp = arr[rigthIndex];
                        arr[rigthIndex] = arr[largest];
                        arr[largest] = temp;

                        i = rigthIndex;

                    }

                    else {
                        return;
                    }
                }
                
                
                
            }  

            void heapifyAlgo(int arr[] ,int size , int index){
                int largest = index;
                int right = 2*index + 1;
                int left = 2*index;

                if(left <= size && arr[largest] < arr[left]){
                    largest = left;


                }

                if(right <= size && arr[largest] < arr[right]){
                    largest = right;
                }

                if(largest != index){
                    swap(arr[largest] , arr[index]); 
                    heapifyAlgo(arr , size , largest);
                }
            
            }

            void heapSort(int arr[] ,int n){
                int temp = n;

                while(temp > 1){
                    // step 1
                    
                    swap(arr[temp] , arr[1]);
                    temp--;

                    // step 2
                    heapifyAlgo(arr , temp, 1);

                }
            }

            void print(){
                for(int i = 1 ; i <= size ; i++){
                    cout << arr[i] << " ";

                }cout << "\n";
            }
    };

    int main(){
        heap h;
        h.insertion(5);
        h.insertion(4);
        h.insertion(3);
        h.insertion(2);
        h.insertion(1);
        h.insertion(0);
        h.insertion(7);

        h.deletion();

        h.print(); 

        int arr[6] = {-1, 54 , 55 , 53 , 52 , 56};
        int n = 5;
        for(int i = n/2 ; i > 0 ; i--){
            h.heapifyAlgo(arr , 6 , i);
        }

        cout << "\n";

        
        for(int i = 1 ; i <= n ; i++){
            cout << arr[i] << " ";
        }cout << "\n";

        int arr1[5] = {-1 , 70 , 42 , 80 , 96};
        int n1 = 4;

        for(int i = n1/2 ; i > 0 ; i--){
            h.heapifyAlgo(arr1 , n1 , i);
        }

        h.heapSort(arr1 , n1);

        for(int i = 1 ; i <= n1 ; i++){
            cout << arr1[i] << " ";
        }cout << "\n";

    }