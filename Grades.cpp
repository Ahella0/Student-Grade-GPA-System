#include <iostream>
#include <vector>
using namespace std;
int main(){
    int ns=0,n=0;

    cout<<"please enter the number of students: ";
    cin>>ns;
    cout<<"please enter the number of subjects: ";
    cin>>n;

    vector<string> names(ns);
    vector<vector<int>> grades(ns, vector<int> (n));
    

    cout<<"please enter the name and grades to each student: \n";
    for (int i = 0; i < ns; i++)
    {
            cout<<"name "<<i+1<<": ";
            cin>>names[i]; 

            for (int j = 0; j < n; j++)
            {
                cout<<"grade "<<j+1<<": ";
                cin>>grades[i][j];
            }
    }

    for (int i = 0; i < ns; i++)
    {
        cout<<names[i]<<"\t";
        double sum = 0;

        for (int j = 0; j < n; j++)
        {
            
            double pg;
            int g = grades[i][j];

            if (g >= 90) pg = 4.0;
            else if (g >= 85) pg = 3.5;
            else if (g >= 80) pg = 3.0;
            else if (g >= 75) pg = 2.5;
            else if (g >= 70) pg = 2.0;
            else if (g >= 60) pg = 1.0;
            else pg = 0.0;

            cout<<g<<"\t";
            sum += pg;
              
        }

        double GPA = sum / n;
        cout<<"GPA: "<<GPA<<endl;
    }
    

    return 0;
}