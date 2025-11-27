#include <iostream>
using namespace std;

class Rectengle {
	private:
		int length;
		int breadth;
	public:
		Rectengle(){
			length = 0;
			breadth = 0;
		}
		
		Rectengle(int l, int b){
			length= l;
			breadth = b;
		}
		
		int area(){
			return length*breadth;
		}
		
		int perimeter(){
			return 2*(length+breadth);
		}
		
		int getLength(){
			return length;
		}
		
		int getBreadth(){
			return breadth;
		}
		
		void setLength(int l){
			length = l;
		}
		
		void setBreadth(int b){
			breadth = b;
		}
		
		~Rectengle(){
			cout<<"Destructor";
		}
};

int main(){
	Rectengle r(50, 60);
	int a=r.area();
	int b = r.perimeter();
	cout<<"area = "<<a<<endl<<"perimeter = "<<b<<endl;
	return 0;
}
