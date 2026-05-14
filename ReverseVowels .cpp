#include<iostream>
#include <fstream>
#include <string>
using namespace std;

void Reverse(string text)
{
    cout << "Reversed statement: ";
    for (int i = text.length() - 1; i>=0; i--){
        cout << text[i];
    }

    cout << endl;
}
int main()
{
    ifstream file("data.txt");
    string fileData;

    getline(file,fileData);

    cout << "Original text: " << fileData << endl;
    
    int vowels = 0;
    for(int i = 0; i < fileData.length();i++)
{
        char ch = fileData[i];

        if( ch == 'a'|| ch == 'e'||ch == 'i'|| ch =='o'|| ch == 'u'|| ch =='A'|| ch == 'E'|| ch == 'I' || ch == 'O' || ch == 'U')
    {
    
          vowels ++;
    }
}

cout << "Number of vowels: " << vowels << endl;

int words = 1;

for(int i = 0, i < fileData.length(); i++)
{
    if(fileData[i] == '')
    {
        words++;
    }
}
cout << "Number of words: " << words << endl;

Reverse(fileData);

cout << "Second letter capitalized: ";
bool newWord = true;
for(int i = 0; i <fileData.length();i++)
{
    if(newWord == true && fileData[i] != '')
    {
        cout << (char)toupper(fileData[i + 1]);
        i++;
    }
    newWord = false;
}
else
{
    cout <<fileData[i];
}
if(fileData[i] == '')
{
    newWord = true;
}

cout << endl;

return 0;
}



