#include<iostream>
#include<string>
using namespace std;

class Person{
protected:
string name,cnic,contact;
int age;
public:
Person(string n,string c,int a,string con){
name=n;
cnic=c;
age=a;
contact=con;
}
virtual void displayInfo()=0;
};

class Passenger:public Person{
private:
string pid,passport,ticket;
public:
Passenger(string n,string c,int a,string con,string id,string pass,string t):Person(n,c,a,con){
pid=id;
passport=pass;
ticket=t;
}
void displayInfo(){
cout<<"\nPassenger";
cout<<"\nName:"<<name;
cout<<"\nCNIC:"<<cnic;
cout<<"\nAge:"<<age;
cout<<"\nContact:"<<contact;
cout<<"\nPassengerID:"<<pid;
cout<<"\nPassport:"<<passport;
cout<<"\nTicket:"<<ticket<<endl;
}
string getID(){return pid;}
};

class Pilot:public Person{
private:
string empid,license;
int exp;
public:
Pilot(string n,string c,int a,string con,string e,string l,int ex):Person(n,c,a,con){
empid=e;
license=l;
exp=ex;
}
void displayInfo(){
cout<<"\nPilot";
cout<<"\nName:"<<name;
cout<<"\nEmployeeID:"<<empid;
cout<<"\nLicense:"<<license;
cout<<"\nExperience:"<<exp<<" Years"<<endl;
}
};

class Staff:public Person{
private:
string sid,dept;
double salary;
public:
Staff(string n,string c,int a,string con,string id,string d,double s):Person(n,c,a,con){
sid=id;
dept=d;
salary=s;
}
void displayInfo(){
cout<<"\nStaff";
cout<<"\nName:"<<name;
cout<<"\nStaffID:"<<sid;
cout<<"\nDepartment:"<<dept;
cout<<"\nSalary:"<<salary<<endl;
}
};

class Flight{
private:
string id,name,from,to,dtime,atime,status;
public:
Flight(string i,string n,string f,string t,string dt,string at,string s){
id=i;
name=n;
from=f;
to=t;
dtime=dt;
atime=at;
status=s;
}
void display(){
cout<<"\nFlight Information";
cout<<"\nID:"<<id;
cout<<"\nName:"<<name;
cout<<"\nFrom:"<<from;
cout<<"\nTo:"<<to;
cout<<"\nDeparture:"<<dtime;
cout<<"\nArrival:"<<atime;
cout<<"\nStatus:"<<status<<endl;
}
string getID(){return id;}
};

class Ticket{
private:
string number,pname,fid,seat;
double price;
public:
Ticket(string n,string p,string f,string s,double pr){
number=n;
pname=p;
fid=f;
seat=s;
price=pr;
}
void display(){
cout<<"\nTicket";
cout<<"\nTicketNo:"<<number;
cout<<"\nPassenger:"<<pname;
cout<<"\nFlight:"<<fid;
cout<<"\nSeat:"<<seat;
cout<<"\nPrice:"<<price<<endl;
}
};

class Baggage{
private:
string bid,pid,status;
double weight;
public:
Baggage(string b,double w,string p,string s){
bid=b;
weight=w;
pid=p;
status=s;
}
void display(){
cout<<"\nBaggage";
cout<<"\nID:"<<bid;
cout<<"\nWeight:"<<weight;
cout<<"\nPassengerID:"<<pid;
cout<<"\nStatus:"<<status<<endl;
}
};

int main(){

Passenger p("Ali","35202-1234567-1",22,"03001234567","P101","AA12345","Confirmed");

Pilot pi("Ahmed","35202-9876543-1",40,"03112223344","E201","LIC567",15);

Staff st("Sara","35202-1111111-1",30,"03223334444","S301","Security",50000);

Flight f("PK101","PIA","Lahore","Karachi","10:00AM","11:30AM","OnTime");

Ticket t("T1001","Ali","PK101","A12",15000);

Baggage b("B501",18.5,"P101","Loaded");

Person*person[3];
person[0]=&p;
person[1]=&pi;
person[2]=&st;

cout<<"=====AirportManagementSystem=====\n";

for(int i=0;i<3;i++){
person[i]->displayInfo();
}

f.display();
t.display();
b.display();

return 0;
}