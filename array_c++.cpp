#include<iostream>

using namespace std;

template <class T>
class array{
	private:
		T *A;
		int length;
		int size;
	public:
		array){
			size= 10;
			length= 0;
			A= new T[10];
		}
		
		array(int s){
			size= s;
			length = 0;
			A = new T[size];
		}
		~array(){
			delete []A;
		}
		void Display();
		void Insert(int index, T x);
		T Delete(int index);
};
template <class T>

void array<T>::Display(){
	for(int i= 0; i<length;i++){
		cout<<A[i]<<" ";
	}
	cout<<endl;
}

template <class T>
void array<T>::Insert(int index, T x){
	if(index<=length && index>=0){
		for(int i=length-1;i>index;i--){
			A[i+1] = A[i];
		}
		A[index]= x;
		length++;
	}
}

template <class T>
T array<T>::Delete(int index){
	T x=0;
	if(index>=0 && index<length){
		x=A[index];
		for(int i = index; i<length-1; i++){
			A[i]=A[i+1];
		}
		length--;
	}
	return x;
}

int main(){
	array<char> arr(20);
	arr.Insert(0,'a');
	arr.Insert(1,'c');
	arr.Insert(2,'d');
	arr.Display();
	cout<<arr.Delete(1)<<endl;
	arr.Display();
}
