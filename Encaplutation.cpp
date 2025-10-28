#include<iostream>
using namespace std;
//ENCAPULATION

class Product{

	int id;
	string name;
	string desc;
	float price;
public :	
 setProduct(int pid,string pname,string pdesc,float pprice){
	id=pid;
	name=pname;
	desc=pdesc;
	price=pprice;
}

void setProduct1(int i){
	id=i;
	cout<<"Enter id :";
	cin>>id;
}

int getProduct1(){
	return id;
}
/*
 setProduct(int id,string name,string desc,float price){
  	this->id=id;
	this->name;
    this->desc;
	this->price;
}


another way to perform getter and setter

setId(){
 id=1;
}
getId(){
return id;
}
*/

getProduct(){
	cout<< "Product id:" <<id <<endl;
	cout<< "Product name:" <<name <<endl;
	cout<< "Product description:" <<desc <<endl;
	cout<< "Product price:" <<price <<endl;
}
};


int main(){
	Product p,q; 		//obj creation
	p.setProduct(1,"laptop","128 gb,streo sounds",52000.5);
	p.getProduct();
	q.setProduct(2,"tv","sony brand",2546.20);
	q.getProduct();
	
	cout<<"***************************************************************";
//	q.setProduct1();
//	cout<<"Product id:"<<q.getProduct1();
	
	
}
