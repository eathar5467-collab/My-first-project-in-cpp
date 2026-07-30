#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Library{

    string title;
    string author;
    int bookID;
    bool borrowed;

    public:
    Library (){
     title= "";
     author= "";
     bookID=0;
     borrowed= false;
    }
    void set_data(){
        cin.ignore();
        cout<<"Enter the title of book"<<endl;
        getline(cin,title);
        cout<<"Enter the name of author"<<endl;
        getline(cin,author);
        cout<<"Enter the ID of book"<<endl;
        cin>>bookID;
    }
    void display_data(){
        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;
        cout<<"BookID: "<<bookID<<endl;
        cout<<"Status: ";
        if(borrowed)
        cout<<"Borrowed"<<endl;
        else
        cout<<"Available"<<endl;
    }
    int get_ID(){
        return bookID;
    }
    void borrowBook(){
      if(!borrowed){
       borrowed=true;
       cout<<"Book borrowed successfully."<<endl;
      }
      else 
       cout<<"Book is already borrowed."<<endl;
    }

    void returnBook(){
      if(borrowed){
       borrowed=false;
       cout<<"Book returned successfully."<<endl;
      }
     else
      cout<<"Book is not borrowed."<<endl;
    }
    

};

int main(){
 vector<Library>library;
 int choice;
while(true){
  cout<<"1. Add Book "<<endl;
  cout<<"2. Display Books "<<endl;
  cout<<"3. Search Book "<<endl;
  cout<<"4. Borrow Book "<<endl;
  cout<<"5. Return Book "<<endl;
  cout<<"6. Delete Book "<<endl;
  cout<<"7. Exit "<<endl;

  cout<<"Enter your choice from 1 to 7: ";
  cin>>choice;
  cout<<endl;

  switch(choice){
    case 1:{
     Library book;
     book.set_data();
     library.push_back(book);
     break;
    }
    case 2:{
      if(library.empty()){
        cout << "No books available." << endl;
      }
      else
       for(int i=0;i<library.size();i++)
        library[i].display_data();
    break;
    }
    case 3:{
      int Search_bookID;
      cout<<"Enter Book ID:"<<endl;
      cin>>Search_bookID;

      bool found=false;

     for (int i=0;i<library.size();i++){
      if(Search_bookID==library[i].get_ID()){
        found=true;
        library[i].display_data();
        break;
      }
     }
     if(!found)
      cout<<"Book not found."<<endl;
    break;
    }
    case 4:{
     int Search_bookID;
      cout<<"Enter Book ID:"<<endl;
      cin>>Search_bookID;

      bool found=false;

     for (int i=0;i<library.size();i++){
      if(Search_bookID==library[i].get_ID()){
        found=true;
        library[i].borrowBook();
        break;
      }
     }
     if(!found)
       cout<<"Book not found."<<endl;
    break;
    }
    case 5:{
    int Search_bookID;
      cout<<"Enter Book ID:"<<endl;
      cin>>Search_bookID;

      bool found=false;

     for (int i=0;i<library.size();i++){
      if(Search_bookID==library[i].get_ID()){
        found=true;
        library[i].returnBook();
        break;
      }
     }
     if(!found)
       cout<<"Book not found."<<endl;
    break;
    }
    case 6:{
      int Search_bookID;
      cout<<"Enter Book ID you want to delete: "<<endl;
      cin>>Search_bookID;
      bool found=false;
      
      for (int i=0;i<library.size();i++){
       if(Search_bookID==library[i].get_ID()){
        found=true;
        library.erase(library.begin()+i);
        cout<<"Book deleted successfully."<<endl;
        break;
       }
      }
      if(!found)
       cout<<"Book not found."<<endl;
    break;
    }
    case 7:{
     return 0;
    }
    default:
     cout<<"Invalid Choice!"<<endl;

  }
}


   return 0; 
}