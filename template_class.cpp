#include<iostream>

using namespace std;

template<class T>
class Arithmetic{
	private:
		T a;
		T b;
	public:
		Arithmetic();
		Arithmetic(T ai, T bi);
		T add();
		T sub();
		T mul();
		T dev();
	};
	template<class T>
	Arithmetic<T>::Arithmetic(){
		a=0;
		b=0;
	}
	template<class T>
	Arithmetic<T>::Arithmetic(T ai, T bi){
		a= ai;
		b= bi;
	}
	template<class T>
	T Arithmetic<T>::add(){
		return a+b;
	}
	template<class T>
	T Arithmetic<T>::sub(){
		return a-b;
	}
	template <class T>
	T Arithmetic<T>::mul(){
		return a*b;
	}
	template<class T>
	T Arithmetic<T>::dev(){
		return a/b;
	}

int main(){
	Arithmetic<char> A('j','k');
	cout<<"Add = "<<(int)A.add()<<endl<<"Sub = "<<(int)A.sub()<<endl<<"Mul= "<<(int)A.mul()<<endl<<"dev = "<<(int)A.dev();
}

