#include<iostream>
using namespace std;

class diagonal_matrix{
	private:
		int *p;
		int n;
		
	public:
		diagonal_matrix(int no){
			n=no;
			p= new int[n];
		}
		
		
		
		void set(int i, int j, int x){
			if(i == j){
				p[i-1]=x;
			}
		}
		
		int get(int i, int j){
			if(i==j)return p[i-1];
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
		
		void input_diagonal_matrix(){
			for(int i=1; i<=n;i++){
				printf("M[%d][%d]=", i, i);
				cin>>p[i-1];
			}
		}
};

int main(){
	diagonal_matrix a(3);
	a.input_diagonal_matrix();
	a.display();
}
