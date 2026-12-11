#include<iostream>
#include<vector>
using namespace std;
void addition(){
    int num;
    cout<<"Number of Matrics you add:-";
    cin>>num;
    cout<<"  NOTE:- Rows and Column Should be same of all matrics."<<endl;
    int row,col;
    cout<<"  Enter number of Rows   :-";
    cin>>row;
    cout<<"  Enter Number of Columns:-";
    cin>>col;
    cout<<endl;
    vector<vector<int>> result(row, vector<int>(col, 0));

    for(int i=1; i<=num; i++){
        cout<<"  Enter Elements of "<<i<<" matric:-";
        vector<vector<int>> matric(row, vector<int>(col));

        for(int j=0; j<row; j++){
            for(int k=0; k<col; k++){
                cin>>matric[j][k];
                result[j][k]+=matric[j][k];
            }
        }
    }
    cout<<"  Addition of "<<num<<" Matrics:-"<<endl;
    for(auto &val: result){
        cout<<"  ";
        for(auto &vall: val){
            cout<<vall<<" ";
        }
        cout<<endl;
    }   
}
void subtraction(){
    int num;
    cout<<"Number of Matrics you subtract:-";
    cin>>num;
    cout<<"  NOTE:- Rows and Column Should be same of all matrics."<<endl;
    int row,col;
    cout<<"  Enter number of Rows   :-";
    cin>>row;
    cout<<"  Enter Number of Columns:-";
    cin>>col;
    cout<<endl;
    vector<vector<int>> result(row,vector<int>(col));
    cout<<"  Enter Elements of 1 matric:-"<<endl;
    for(int j=0; j<row; j++){
            for(int k=0; k<col; k++){
                cin>>result[j][k];
            }
        }
    for(int i=1; i<num; i++){
        cout<<"  Enter Elements of "<<i+1<<" matric:-";
        vector<vector<int>> matric(row, vector<int>(col));

        for(int j=0; j<row; j++){
            for(int k=0; k<col; k++){
                cin>>matric[j][k];
                result[j][k]-=matric[j][k];
            }
        }
    }
    cout<<"  subtraction of "<<num<<" Matrics:-"<<endl;
    for(auto &val: result){
        cout<<"  ";
        for(auto &vall: val){
            cout<<vall<<" ";
        }
        cout<<endl;
    }   
}
//matric multiplication
void multiplication(){
    int num;
    cout<<"Number of Matrics you Multiply:-";
    cin>>num;
    cout<<"  NOTE:- Column of first matric and rows of second matric should be same."<<endl;
    int row1,row2,col1,col2;
    cout<<"  Enter number of Rows of first matric   :-";
    cin>>row1;
    cout<<"  Enter Number of Columns of first matric:-";
    cin>>col1;
    cout<<"  Enter number of Rows of second matric   :-";
    cin>>row2;
    cout<<"  Enter Number of Columns of second matric:-";
    cin>>col2;
    cout<<endl;
    if(col1!=row2){
        cout<<"  you can't multiply these matrics."<<endl;
        return;
    }
vector<vector<int>> first(row1,vector<int>(col1));
vector<vector<int>> result(row1,vector<int>(col2,0));    
    cout<<"  Enter Elements of 1 matric:-"<<endl;
    for(int j=0; j<row1; j++){
        for(int k=0; k<col1; k++){
            cin>>first[j][k];
        }
    }
     for(int i=1; i<num; i++){
        cout<<"  Enter Elements of "<<i+1<<" matric:-";
        vector<vector<int>> matric(row2, vector<int>(col2));

        for(int j=0; j<row2; j++){
            for(int k=0; k<col2; k++){
                cin>>matric[j][k];
            }
        }
        for(int j=0; j<row1; j++){
            for(int k=0;  k<col2; k++){
                for(int l=0; l<row2; l++){
                    result[j][k]+=first[j][l]*matric[l][k];
                }
            }
        }
    }
    cout<<"  Multiplication of "<<num<<" Matrics:-"<<endl;
    for(auto &val: result){
        cout<<"  ";
        for(auto &vall: val){
            cout<<vall<<" ";
        }
        cout<<endl;
    } 

}

//transpose of matrics,
void transpose(){
    int row,col;
    cout<<"  Enter number of Rows of matric   :-";
    cin>>row;
    cout<<"  Enter Number of Columns of matric:-";
    cin>>col;
    cout<<endl;
     cout<<"  Enter Elements of Matric:-"<<endl;
    vector<vector<int>> result(row,vector<int>(col));
    for(int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            cin>>result[i][j];
        }
    }
    cout<<"  Transpose of Matrics:-"<<endl;
    for(int i=0; i<col; i++){
        cout<<"  ";
        for(int j=0; j<row; j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main(){
    char press,again;
    cout<<endl;
    do{
        cout<<"          -:-******- Solve Matrics -******-:-\n";
        cout<<"-------------------------------------------------------"<<endl<<endl;
        cout<<"if you add matrics press(+):-\n";
        cout<<"if you Subtract matrics press(-):-\n";
        cout<<"if you Multiply matrics press(*):-\n";
        cout<<"if you Transpose(A') of matrics press (t):-\n";
        cout<<"if you Find determinant|A| of matrics press (d):-\n";
        cout<<"if you find Minor factor(M) of matrics Press (m):-\n";
        cout<<"if you find Co-factor(A) of matrics press (a):-\n";
        cout<<endl;
        cout<<"What Operation do you Perform:- ";
        cin>>press;
        cout<<endl<<"-------------------------------------------------------"<<endl<<endl;
        switch(press){
            case '+':
            addition();
            break;

            case '-':
            subtraction();
            break;

            case '*':
            multiplication();
            break;

            case 't':
            transpose();
            break;

            case 'd':
            addition();
            break;

            case 'm':
            addition();
            break;

            case 'a':
            addition();
            break;    
        }
        cout<<endl<<"Do you Want to RUN Again(y/Y):-";
        cin>>again;
    }while(again=='y' || again=='Y');
    cout<<"Programme Terminate.....";
    return 0;
}