#include <iostream>
#include <fstream>

using namespace std;

int isLetter(char ch){
    if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z')){
        return 1;
    }
    return 0;
}

int isDigit(char ch){
    if(ch>='0' && ch<='9'){
        return 1;
    }
    return 0;
}

int isOperator(char ch){
    if(ch=='+' || ch=='-' || ch=='*' || ch=='/' || ch=='%' || ch=='=' || ch=='>' || ch=='<'){
        return 1;
    }
    return 0;
}

int isPunctuation(char ch){
    if(ch=='(' || ch==')' || ch=='{' || ch=='}' || ch==';' || ch==','){
        return 1;
    }
    return 0;
}


int isKeyword(char token[])
{
    char keywords[6][10] = {"int","if","return","float","else","main"};

    for(int i=0;i<6;i++)
    {
        int j=0;
        while(keywords[i][j] != '\0' && token[j] != '\0'
              && keywords[i][j] == token[j])
        {
            j++;
        }

        if(keywords[i][j] == '\0' && token[j] == '\0')
            return 1;
    }
    return 0;
}

int main()
{
    ifstream file("myFile.txt");

    if(!file)
    {
        cout<<"File not found\n";
        return 1;
    }

    char lineData[200];
    int lineNumber = 0;

    while(file.getline(lineData, 200))
    {
        lineNumber++;
        cout<<"Line "<<lineNumber<<" : ";

        int i = 0;
        while(lineData[i] != '\0')
        {
            char token[50];
            int j = 0;

            while(lineData[i] == ' ')
                i++;

            while(lineData[i] != ' ' && lineData[i] != '\0')
            {
                token[j++] = lineData[i++];
            }

            token[j] = '\0';

            if(j == 0)
                break;

            if(isLetter(token[0]))
            {
                if(isKeyword(token))
                    cout<<"Keyword, ";
                else
                    cout<<"Identifier, ";
            }
            else if(isDigit(token[0]))
            {
                cout<<"Number, ";
            }
            else if(isOperator(token[0]))
            {
                cout<<"Operator, ";
            }
            else if(isPunctuation(token[0]))
            {
                cout<<"Punctuation, ";
            }
        }

        cout<<endl;
    }

    file.close();
    return 0;
}
