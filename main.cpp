// Winter'24
// Instructor: Diba Mirza
// Emily Santana-Mendoza
#include <iostream>
#include <fstream>
#include <string>
#include <ctime>
#include <vector>
#include <cstring>
#include <algorithm>
#include <limits.h>
#include <iomanip>
#include <set>
#include <queue>
#include <sstream>
using namespace std;

#include "utilities.h"
#include "movies.h"

bool parseLine(string &line, string &movieName, double &movieRating);

int main(int argc, char** argv){
    if (argc < 2){
        cerr << "Not enough arguments provided (need at least 1 argument)." << endl;
        cerr << "Usage: " << argv[ 0 ] << " moviesFilename prefixFilename " << endl;
        exit(1);
    }

    ifstream movieFile (argv[1]);
 
    if (movieFile.fail()){
        cerr << "Could not open file " << argv[1];
        exit(1);
    }
  
vector<Movie> movieList;

    // Create an object of a STL data-structure to store all the movies

    string line, movieName;
    double movieRating;
    // Read each file and store the name and rating
    while (getline (movieFile, line) && parseLine(line, movieName, movieRating)){
            
        movieList.push_back(Movie(movieName, movieRating));
        
        // Use std::string movieName and double movieRating
            // to construct your Movie objects
            // cout << movieName << " has rating " << movieRating << endl;
            // insert elements into your data structure
    }

    movieFile.close();

    if (argc == 2){

        vector<Movie> sorted = sortTitles (movieList);
        printM(sorted);


return 0;



    }

 ifstream prefixFile (argv[2]);

    if (prefixFile.fail()) {
        cerr << "Could not open file " << argv[2];
        exit(1);
    }

    vector<string> prefixes;
    while (getline (prefixFile, line)) {
        if (!line.empty()) {
            prefixes.push_back(line);
        }
    }


for(const string& p : prefixes){

vector<Movie> matches;


        for(const Movie& m: movieList){
            if(m.hasPrefix(p)){
                matches.push_back(m);
            }

    }



if(matches.empty()){

                cout << "No movies found with prefix " << p << endl;
                continue;
            }
            
sort(matches.begin(),matches.end(), Movie::byRating);




for(const Movie& m : matches){
            cout << m.getTitle() << ", "
            << fixed << setprecision(1)
            << m.getRating() << endl;
        }



const Movie& bestRated = matches[0];


cout  << "Best movie with prefix " << p
<< " is: " << bestRated.getTitle()
<< " with rating " << fixed <<setprecision(1)
<< bestRated.getRating() << endl;

cout << endl;


}
return 0;
}


bool parseLine(string &line, string &movieName, double &movieRating) {
    int commaIndex = line.find_last_of(",");
    movieName = line.substr(0, commaIndex);
    movieRating = stod(line.substr(commaIndex+1));
    if (movieName[0] == '\"') {
        movieName = movieName.substr(1, movieName.length() - 2);
    }
    return true;


           
    }
















