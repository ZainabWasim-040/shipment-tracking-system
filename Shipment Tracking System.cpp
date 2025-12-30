#include<iostream>
#include<conio.h>
#include<windows.h>
#include"Gotoxy.h"
#include<fstream>
#include<string>
using namespace std;

class Shipment
{
	protected:
		string Sender_Name;
		int Tracking_ID;
		string Receiver_Name;
		string Date;
		string Time;
		string Location;
		int Weight; 
		char Size; 
		string Payment_Type;
	
	public:
		Shipment()
		{
			Tracking_ID=0;
			Weight=0;
		}
		void Input()
		{
			cin.ignore();
			cout<<"Enter Sender's Name: ";
			getline(cin, Sender_Name);
			
			cout<<"Enter Tracking ID: ";
			cin>>Tracking_ID;
			cin.ignore();
			
			cout<<"Enter Reciever's Name: ";
			getline(cin, Receiver_Name);
			
			cout<<"Enter Date of sending (DD/MM/YY): ";
			getline(cin, Date);
			
			cout<<"Enter Time of sending (HH:MM AM/PM): ";
			getline(cin, Time);
			
			cout<<"Enter Location (Sender to Reciever): ";
			getline(cin, Location);
			
			cout<<"Enter Weight of the shipment (in kg): "; //1000 kg max
			cin>>Weight;
		
			cout<<"Enter Size of the package (S/M/L/X): ";
			cin>>Size;
			cin.ignore();
			
			cout<<"Enter Payment Type (Cash on Delivery/Online): ";
			getline(cin, Payment_Type);
		}
	void Write()
    {
		ofstream file("Shipment.txt", ios::app);
		    if (!file) return;
        file<<Sender_Name<<endl;
        file<<Tracking_ID<<endl;
        file<<Receiver_Name<<endl;
        file<<Date<<endl;
        file<<Time<<endl;
        file<<Location<<endl;
        file<<Weight<<endl;
        file<<Size<<endl;
        file<<Payment_Type<<endl;
        file.close();
    }   
};
class Shipment_Update: public Shipment
{
	protected:
		int Shipment_Fees;
   public:
    bool Search_Shipment()
    {
        ifstream file("Shipment.txt");
        if(!file) 
		{
            cout<<"Shipment file not found!"<<endl;
            return false;
        }
        int searchID;
        cout<<"Enter Tracking ID to search: ";
        cin>>searchID;
        bool found=false;
        string dummy;
        getline(cin,dummy);
    
        while (getline(file,Sender_Name))   
        {                       
                file>>Tracking_ID;  
				file.ignore();         
                    getline(file,Receiver_Name);
                    getline(file,Date);
                    getline(file,Time);
                    getline(file,Location);
                    file>>Weight;
                    file.ignore();
                    file>>Size;
                    file.ignore();
                    getline(file,Payment_Type);
                     
                     if(Tracking_ID==searchID)
                     {
                     	found=true;
                    cout<<"Shipment Found"<<endl;
                    cout<<"Tracking ID: "<<Tracking_ID<<endl;
                    cout<<"Sender: "<<Sender_Name<<endl;
                    cout<<"Receiver: "<<Receiver_Name<<endl;
                    cout<<"Date: "<<Date<<endl;
                    cout<<"Time: "<<Time<<endl;
                    cout<<"Location: "<<Location<<endl;
                    cout<<"Weight: "<<Weight<<" kg"<<endl;
                    cout<<"Size: "<<Size<<endl;
                    cout<<"Payment: "<<Payment_Type<<endl;
                    break;
                     }
            }
        if(!found)
            cout<<"Shipment Not Found!"<<endl;
        file.close();
        return found;
    }
		void Updates()
		{	
			if(Size=='S')
			{
				Shipment_Fees=Weight*100;
				cout<<Shipment_Fees<<endl;
			}
			else if(Size=='M')
			{
				Shipment_Fees=Weight*300;
				cout<<Shipment_Fees<<endl;
			}
			else if(Size=='L')
			{
				Shipment_Fees=Weight*500;
				cout<<Shipment_Fees<<endl;
			}
			else if(Size=='X')
			{
				Shipment_Fees=Weight*700;
				cout<<Shipment_Fees<<endl;
			}
			cout<<"Delivery Time= 2-3 days minimum and 1 week maximum. "<<endl;
		}
		void Tracking_History()
		{
			
            ifstream file("Shipment.txt");
        string line;

        cout<<"Shipment Details: "<<endl;
        while(getline(file, line))
        {
            cout<<line<<endl;
        }
        file.close();
		}
};
class Shipment_System: public Shipment_Update
{
	protected:
		int Choice;
	public:
   void System()
	{

			system("cls");
		    system("color F2");
			gotoxy(20, 5);
            cout<<"SHIPMENT TRACKING SYSTEM"<<endl;	
    }	
		
	void Menu()
	{
		do
		{
		cout<<"\n1. Add Shipment Details "<<endl;
	   cout<<"2. Search Shipment using Tracking ID "<<endl;
	   cout<<"3. View Shipment Details "<<endl;
	   cout<<"4. Exit"<<endl;
	   cin>>Choice;
	   if(Choice==1)
	   {
	   	 Shipment::Input();
	   	 Shipment::Write();
	   }	
	   else if(Choice==2)
	   { 
	   	 if (Shipment_Update::Search_Shipment())
                Shipment_Update::Updates(); 
	   }
	   else if(Choice==3)
	   {
	   	 Shipment_Update::Tracking_History();
	   }
	   else if(Choice==4)
	   {
	   	 break;
	   }
	   else
	   {
	   	cout<<"Invalid Choice! ";
	   }
	   } while(Choice!=4);	   
	}      	
};
int main()
{
	Shipment_System S;
	S.System();
	S.Menu();
}

