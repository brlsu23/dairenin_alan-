#include<iostream>
using namespace std;

/* dairenin alanını bulma ;
*alan = PI*r*r
dairenin çevresini bulma;
çevre = 2* PI*r
*/
int main(){
	
const float PI= 3.1415;
float r,area, circumference;
cout<<"Enter the radius of the circle:";
cin>>r;

circumference = 2 * PI *r;
area = PI * r *r;

cout<<"\ncircumference of the circle is: "<<circumference<<"\n";
cout<<"area of the cercile is: "<<area<<"\n";

	
	
	
	return 0;
}
