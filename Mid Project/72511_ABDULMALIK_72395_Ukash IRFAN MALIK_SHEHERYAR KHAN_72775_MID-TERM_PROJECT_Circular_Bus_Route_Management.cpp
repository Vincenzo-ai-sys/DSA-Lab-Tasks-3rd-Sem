#include<iostream>
#include<string>
using namespace std;
struct Node
{
    int id;
    string name;
    string location;
    Node* next;
};
class BusRoute
{
    Node* head;
public:
    BusRoute()
    {
        head=NULL;
    }
    void addStop()
    {
        Node* newNode=new Node;
        cout<<"Enter Stop ID: ";
        cin>>newNode->id;
        cin.ignore();
        cout<<"Enter Stop Name: ";
        getline(cin,newNode->name);
        cout<<"Enter Location: ";
        getline(cin,newNode->location);
        if(head==NULL)
        {
            head=newNode;
            newNode->next=head;
        }
        else
        {
            Node* temp=head;
            while(temp->next!=head)
            {
                temp=temp->next;
            }
            temp->next=newNode;
            newNode->next=head;
        }
        cout<<"Stop added successfully"<<endl;
    }
    void removeStop()
    {
        if(head==NULL)
        {
            cout<<"Route is empty"<<endl;
            return;
        }
        int id;
        cout<<"Enter Stop ID to remove: ";
        cin>>id;
        Node* current=head;
        Node* previous=NULL;
        do
        {
            if(current->id==id)
            {
                break;
            }
            previous=current;
            current=current->next;
        }
        while(current!=head);
        if(current->id!=id)
        {
            cout<<"Stop not found"<<endl;
            return;
        }
        if(current==head&&head->next==head)
        {
            head=NULL;
        }
        else if(current==head)
        {
            Node* last=head;
            while(last->next!=head)
            {
                last=last->next;
            }
            head=head->next;
            last->next=head;
        }
        else
        {
            previous->next=current->next;
        }
        delete current;
        cout<<"Stop removed successfully"<<endl;
    }
    void searchStop()
    {
        if(head==NULL)
        {
            cout<<"Route is empty"<<endl;
            return;
        }
        int id;
        cout<<"Enter Stop ID to search: ";
        cin>>id;
        Node* temp=head;
        do
        {
            if(temp->id==id)
            {
                cout<<"Stop ID: "<<temp->id<<endl;
                cout<<"Stop Name: "<<temp->name<<endl;
                cout<<"Location: "<<temp->location<<endl;
                return;
            }
            temp=temp->next;
        }
        while(temp!=head);
        cout<<"Stop not found"<<endl;
    }
    void findStop()
    {
        searchStop();
    }
    void nextStop()
    {
        if(head==NULL)
        {
            cout<<"Route is empty"<<endl;
            return;
        }
        int id;
        cout<<"Enter current Stop ID: ";
        cin>>id;
        Node* temp=head;
        do
        {
            if(temp->id==id)
            {
                temp=temp->next;
                cout<<"Next Stop ID: "<<temp->id<<endl;
                cout<<"Next Stop Name: "<<temp->name<<endl;
                cout<<"Next Stop Location: "<<temp->location<<endl;
                return;
            }
            temp=temp->next;
        }
        while(temp!=head);
        cout<<"Stop not found"<<endl;
    }
    void displayRoute()
    {
        if(head==NULL)
        {
            cout<<"Route is empty"<<endl;
            return;
        }
        Node* temp=head;
        do
        {
            cout<<"Stop ID: "<<temp->id<<", Name: "<<temp->name<<", Location: "<<temp->location<<endl;
            temp=temp->next;
        }
        while(temp!=head);
    }
    void countStops()
    {
        if(head==NULL)
        {
            cout<<"Total stops: 0"<<endl;
            return;
        }
        int count=0;
        Node* temp=head;
        do
        {
            count++;
            temp=temp->next;
        }
        while(temp!=head);
        cout<<"Total stops: "<<count<<endl;
    }
};
int main()
{
    BusRoute route;
    int choice;
    do
    {
        cout<<endl<<"1. Add Stop"<<endl;
        cout<<"2. Remove Stop"<<endl;
        cout<<"3. Search Stop"<<endl;
        cout<<"4. Next Stop"<<endl;
        cout<<"5. Display Route"<<endl;
        cout<<"6. Count Stops"<<endl;
        cout<<"7. Find Stop"<<endl;
        cout<<"0. Exit"<<endl;
        cout<<"Enter choice: ";
        cin>>choice;
        switch(choice)
        {
            case 1:
                route.addStop();
                break;
            case 2:
                route.removeStop();
                break;
            case 3:
                route.searchStop();
                break;
            case 4:
                route.nextStop();
                break;
            case 5:
                route.displayRoute();
                break;
            case 6:
                route.countStops();
                break;
            case 7:
                route.findStop();
                break;
            case 0:
                cout<<"Program ended"<<endl;
                break;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
    while(choice!=0);
    return 0;
}