
#ifndef UTILITIES_H
#define UTILITIES_H

#include <vector>
#include <string>
#include "movies.h" 
using namespace std;

vector<Movie> getMovieP(const vector<Movie>& movieTitles, const string &prefix); 
void printM(const vector<Movie> &movies); 




vector<Movie> sortTitles(const vector<Movie>& movieTitles);
#endif