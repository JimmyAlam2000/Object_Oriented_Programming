#include <iostream>
using namespace std;

class Movie {
public:
	string Name;
	string Genre;
	float Rating;
     int ActorsCounter;
     string* Actors;

	Movie(string name, string genre, float rating) {
		Name = name;
		Genre = genre;
		Rating = rating;
          ActorsCounter = 0;
          Actors = new string[ActorsCounter];
	}
     ~Movie(){
          delete[] Actors;
          Actors = nullptr;
     }
	Movie()
	{
		Name = "";
		Genre = "";
		Rating = 0;
	}
	Movie(const Movie& original) {
		Name = original.Name;
		Genre = original.Genre;
		Rating = original.Rating;

          ActorsCounter = original.ActorsCounter;
          Actors = new string[ActorsCounter];
          for (int i = 0; i < ActorsCounter; i++)
               Actors[i] = original.Actors[i];
	}
	Movie& operator=(const Movie& original) {
          if (&original != this)
          {
			Name = original.Name;
			Genre = original.Genre;
			Rating = original.Rating;
               ActorsCounter = original.ActorsCounter;

               delete[]Actors;
               Actors = new string[ActorsCounter];
               for (int i = 0; i < ActorsCounter; i++)
                    Actors[i] = original.Actors[i];
			
	      }
           return *this;
	}

     void AddActor(string newActorName) {
          string* newActors = new string[ActorsCounter + 1];
          for (int i = 0; i < ActorsCounter; i++)
               newActors[i] = Actors[i];

          newActors[ActorsCounter] = newActorName;

          delete[]Actors;
          Actors = newActors;
          ActorsCounter++;
     }

     void PrintInfo() {
          cout << Name << endl;
          cout << Genre << endl;
          cout << Rating << endl;
          cout << "Actors:" << endl;
          for (int i = 0; i < ActorsCounter; i++)
               cout << Actors[i] << endl;
          cout << endl;
     }
};

int main()
{
	Movie movie1("The Dark Knight", "Action", 9.5); //pc
	Movie movie2("The Lion King", "Animated", 8); //pc
     
     movie1.AddActor("Christian Bale");
     movie1.AddActor("Heath Ledger");
     
     movie2.AddActor("Farhan Alam");
     movie2.AddActor("Denzel Washington");
     movie2.AddActor("Leo DiCaprio");

     movie1.PrintInfo();

     Movie movie3(movie1);
     movie3 = movie2;
     movie3.PrintInfo();
	
	cin.get();
}

