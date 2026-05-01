#include<iostream>
#include<fstream>
#include<unordered_map>
using namespace std;

class SearchEngine {
    private:
    unordered_map<string, int> wordCount;

    public:
    void processFile(string filename){
        ifstream file(filename);
        string word;
        while (file >> word) {
            wordCount[word]++;
        }
        file.close();
    }
    void searchWord(string word){
        if (wordCount.find(word) != wordCount.end()){
            cout<<"Found"<<wordCount[word]<<"times\n";
        } else {
            cout << "not found\n";
        }
    }
};
int main(){
    SearchEngine se;
    se.processFile("file1.txt");
    string word;
    cout<<"enter word to search:";
    cin>>word;
    se.searchWord(word);
    return 0;
}
