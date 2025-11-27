#include<iostream>
using namespace std;

class Array{
	private:
		int *p;
		int size;
		int length;
		
	public:
		Array(){
			size= 10;
			p= new int[10];
			length = 0;
		}
		Array(int sz){
			size= sz;
			p= new int[size];
			length = 0;
		}
		
		void Input(){
			cout<<"please enter the length for input under "<<size<<":";
			cin>>length;
			for(int i = 0 ; i< length; i++){
				cout<<"A["<<i<<"] = ";
				cin>>p[i];
			}
		}
		
		void Display(){
			cout<<endl<<"The array is:"<<endl;
			for(int i = 0; i<length; i++){
				cout<<p[i]<<" ";
			}
		}
		
		void findmissing(){
			int sum=0;
			if(p[0]== 1){
				for(int i = 0; i< length; i++){
					sum = sum + p[i];
				}
				int n= length;
				int s = n*(n+1)/2;
				if(s-sum==0){
					cout<<endl<<"There is no missing item.";
				 	return;
				 	}
				cout<<endl<<endl<<"The missing item is: "<<s-sum;
			}
			
			else if(p[0]!= 0){
				int low = p[0];
				for(int i = 0; i<length; i++){
					if(p[i]-i!=low){
						cout<<endl<<endl<<"The missing item is: "<<i+low;
						break;
					}
				}
				cout<<endl<<"There is no missing item.";
			}
		}
		
		void findmissing_morethanone(){
			int diff= p[0]- 0;
			for(int i = 0 ; i<length; i++){
				if(p[i]-i != diff){
					while(p[i]-i>diff){
						cout<<endl<<i+diff<<" is missing.";
						diff++;
					}
				}
			}
		}
		
		
		int min(){
			int mini = 0;
			for(int i=1; i < length;i++){
				if( p[i] < p[mini])
				mini=i;
			}
			return p[mini];
		}
		
		int max(){
			int max = 0;
			for(int i=1; i<length;i++){
				if(p[i] > p[max])
				max=i;
			}
			return p[max];
		}
		
		void find_missing_unsorted(){
			int high= max();
			int low = min();
			size = high-low+1;
			int h[size] = {0};
			for(int i=0; i<length; i++){
				h[p[i]]= 1;
			}
			for(int i = low; i<=high; i++){
				if(h[i]==0){
					cout<<endl<<"missing element is:"<<i;
				}
			}
		}
		
		void find_duplicate(){
			int lastduplicate=-1;
			for(int i = 0; i<length ; i++){
				if(p[i]==p[i+1] && lastduplicate!=p[i]){
					cout<<endl<<"duplicate element: "<<p[i];
					lastduplicate = p[i];
				}
				
			}
		}
		
		void count(){
			for(int i= 0; i<length; i++){
				if(p[i]==p[i+1]){
					int j = i+1;
					while(p[j]==p[i])j++;
					cout<<endl<<p[i]<< " is appering "<<j-i<< " times";
					i=j-1;
				}
			}
		}
		
		void count2(){
			int high= max();
			int low = min();
			size = high-low+1;
			int h[size] = {0};
			for(int i=0; i<length; i++){
				h[p[i]-low]++;
			}
			for(int i = 0; i<size; i++){
				if(h[i]>1){
					cout<<endl<<i+low<<" is appering "<<h[i]<<" times.";
				}
			}
		}
		
		void pairofsum1(int K){
			for(int i = 0; i<length-1; i++){
				for(int j =i+1;j<length;j++){
					if(p[i]+p[j]==K){
						cout<<endl<<p[i]<<"+"<<p[j]<<"="<<K;
					}
				}
			}
		}
		
		void pairofsum2(int K){
			int high= max();
			int H[high]={0};
			for(int i=0;i<length;i++){
				if(H[K-p[i]]!=0){
					cout<<endl<<K-p[i]<<"+"<<p[i]<<"="<<K;
				}
				H[p[i]]++;
			}
		}
		
		void pairofsumsorted(int k){
			int i= 0;
			int j= length-1;
			while(j>i){
				if(p[i]+p[j]==k){
					cout<<endl<<p[i]<<"+"<<p[j]<<"="<<k;
					i++;j--;
				}
				else if(p[i]+p[j]<k)i++;
				else if(p[i]+p[j]>k)j--;
			}
		}
		void max_min(){
			int max= p[0];
			int min= p[0];
			for(int i=1;i<length;i++){
				if(p[i]<min)min= p[i];
				else if(p[i]>max)max = p[i];
			}
		}
		
		
};

int main(){
	printf("enter the size of the Array: ");
	int s;
	cin>>s;
	Array a(s);
	a.Input();
	a.Display();
	a.pairofsumsorted(10);	
	
}
