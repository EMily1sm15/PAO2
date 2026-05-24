#include "movies.h"
using namespace std;

//Comparison helpers and printing 
//helps check if the movie starts with prefix
bool Movie::hasPrefix(const string& prefix) const{
    if(prefix.size() > title.size()){
        return false;
    }

 return title.compare(0,prefix.size(), prefix) == 0;
} 



bool Movie::byTitle(const Movie& a, const Movie& b){
    return a.getTitle() < b.getTitle();
}



//sorts list in descending rating order and alphabetical if tied. 
bool Movie::byRating(const Movie& a, const Movie& b){
    if(a.getRating() == b.getRating()){
        return a.getTitle() < b.getTitle();
    }
    return a.getRating() > b.getRating();
} 