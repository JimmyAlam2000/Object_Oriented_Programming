#include <iostream>
#include <list>
using namespace std;

class YouTubeChannel {
public:
     string Name;
     string OwnerName;
     int SubscribersCount;
     list<string> PublishedVideoTitles;

     YouTubeChannel(string name, string ownerName) {
          Name = name;
          OwnerName = ownerName;
          SubscribersCount = 0;
     }

     void GetInfo() {
          cout << "Name: " << Name << endl;
          cout << "OwnerName: " << OwnerName << endl;
          cout << "SubscribersCount: " << SubscribersCount << endl;
          cout << "Videos:" << endl;
          for (string videoTitle : PublishedVideoTitles) {
               cout << videoTitle << endl;
          }
     }
};

int main()
{
     YouTubeChannel ytChannel("FarhanZ", "Farhan");
     ytChannel.PublishedVideoTitles.push_back("C++ for beginners");
     ytChannel.PublishedVideoTitles.push_back("HTML and CSS for beginners");
     ytChannel.PublishedVideoTitles.push_back("C++ OOP");
     YouTubeChannel ytChannel2("Afsana_Technology", "Afsana");
     
     ytChannel.GetInfo();
     ytChannel2.GetInfo();
         
             

     cin.get();
}
