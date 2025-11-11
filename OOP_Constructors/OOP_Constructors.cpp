#include <iostream>
using namespace std;

class User {
public:
     string FirstName;
     string LastName;
     int Age;
     string Email;

     // empty default ctor
     // User(){}

     // default ctor
     User() {
          FirstName = "nn";
          LastName = "nln";
          Age = 0;
          Email = "not set";
     }

     // params ctor
     User(string fName, string lName, int age) {
          FirstName = fName;
          LastName = lName;
          Age = age;
          Email = fName+"."+lName+"@Fmail.com";
     }
};

void GetUserInfo(User u) {
     cout << "First name: " << u.FirstName << endl;     
     cout << "Last name: " << u.LastName << endl;    
     cout << "Age: " << u.Age << endl;    
     cout << "Email: " << u.Email << endl; 
}

int main()
{
     User user1("Farhan","Alam",24);
     User user2("Afsana","Alam",19);
     User user3("John","Jackson",24);

     GetUserInfo(user1);
     GetUserInfo(user2);
     GetUserInfo(user3);
        

     cin.get();
}
