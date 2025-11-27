#include<iostream>
using namespace std;

class lower_triangle_matrix{
	private:
		int *p;
		int n;
		
	public:
		lower_triangle_matrix(int no){
			n=no;
			int k=no*(no+1)/2;
			p= new int[k];
		}
		
		
		
		void set(int i, int j, int x){
			if(j<=i){
				int index= (i*(i-1)/2)+(j-1);
				p[index]=x;
			}
		}
		
		int get(int i, int j){
			if(j<=i){
				int index= (i*(i-1)/2)+(j-1);
				return p[index];
			}
			else return 0;
		}
		
		void display(){
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					cout<<get(i,j)<<" ";
				}
				cout<<endl;
			}
		}
		
		void input_lower_triangle_matrix(){
			cout<<"enter the values of the lower triangle matrix:"<<endl;
			for(int i=1; i<=n;i++){
				for(int j=1; j<=i; j++){
					printf("\nA[%d][%d]: ",i,j);
					int x;
					cin>>x;
					set(i,j,x);
				}
			}
		}
};

int main(){
	lower_triangle_matrix a(5);
	a.input_lower_triangle_matrix();
	a.display();
}
