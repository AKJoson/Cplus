#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

int main(){
    ifstream in("testinputfile.txt");
    if (!in)
    {
        cerr << "Failed to open file!" << endl;
        return 1;
    }
    string temp_words;
    vector<string> words_array;
    while (getline(in,temp_words))
    {
        words_array.push_back(temp_words);
        cout << temp_words << ",";
    }
    cout << endl;
    ofstream out("outputfile.txt");
    if(!out)
    {
        cerr << "outputfile openfailed!" << endl;
        return 1; 
    }
    cout << "words_array size:" << words_array.size() << endl;
    for (int i = 0; i < words_array.size(); i++)
    { // 写入
        out << words_array[i] << " ";
    }
    return 0;
}