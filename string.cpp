#include<iostream>

using namespace std;

int length_string(char arr[]){
	int i=0;
	for(i= 0; arr[i]!= '\0'; i++);
	return i;
}

void lowertoupper_string(char* arr){
	for(int i= 0; arr[i]!= '\0';i++){
		arr[i]= arr[i]+32;
	}
}

void touggle_string(char* arr){
	for(int i= 0; arr[i]!= '\0'; i++){
		if(arr[i]>=65 && arr[i]<=90){
			arr[i]=arr[i]+32;
		}
		else if (arr[i]>=97 && arr[i]<=122){
			arr[i] = arr[i]-32;
		}
	}
}

void count_vandc_string(char arr[]){
	int v,c;
	v=c=0;
	
	for(int i=0; arr[i]!= '\0'; i++){
		if(arr[i]>='a' && arr[i]<='z' || arr[i]>='A' && arr[i]<='Z'){
			if(arr[i]=='A' || arr[i]=='E' || arr[i]=='I' || arr[i]=='O' || arr[i]=='U' || arr[i]=='a' || arr[i]=='e' || arr[i]=='i' || arr[i]=='o' || arr[i]=='u'){
				v++;
			}
			else c++;
			
		}
	}
	cout<<"vowel = "<<v<<endl<<"const = "<<c;
}

void count_word_string(char arr[]){
	int word=0;
	for(int i = 0; arr[i]!= '\0' ; i++){
		if(arr[i]==' '){
			if(arr[i-1] != ' ') word++;
		}
	}
	cout<< "word = "<<word<<endl;
}

void checkpass_string(char arr[]){
	int flag= 1;
	for(int i = 0 ; arr[i]!= '\0'; i++){
		if(!(arr[i]>='A' && arr[i]<='Z')||
		   !(arr[i]>='a' && arr[i]<='z')||
		   !(arr[i]>='0' && arr[i]<='9')){
		   	flag=0;
		   }
	}
	if(flag == 0)cout<<"invalid!"<<endl;
	else cout<<"valid"<<endl;
}

void reverse_string(char* arr){
	int j;
	for(j=0; arr[j]!='\0'; j++);
	j=j-1;
	for(int i=0; i<j; i++,j--){
		char a = arr[i];
		arr[i]= arr[j];
		arr[j]= a;
	}
}

int compare_string(char arr1[],char arr2[]){
	int i;
	int flag = 1;
	for(i=0;arr1[i]!='\0' && arr2[i]!='\0'; i++){
		if(arr1[i]!=arr2[i]){
			flag=0;
			break;
		}
	}
	if(flag==0){
		return 0;
	}
	else return 1;
}

int palindrome_string(char arr1[]){
	int i;
	for( i = 0; arr1[i]!= '\0'; i++);
	char arr2[i];
	int j;
	for(j = 0; arr1[j]!= '\0'; j++){
		arr2[j]=arr1[j];
	}
	arr2[j]='\0';
	reverse_string(arr2);
	int x= compare_string(arr1,arr2);
	return x;
}

int main(){
	char str1[]="kmadamk";
	int x= palindrome_string(str1);
	if(x==0) cout<<"not a pelindrome.";
	else cout<<"pelindrome.";
	return  0;
}


