#include<iostream>
using namespace std;

int main()
{
  int Score = 0;
  int High_Score = 0;
  int Old_Score = 0;
  cout << "Wecome To Rock Paper Scissors You Know The Rules Just Type Your Guess Only In LOWER CAPS" << endl << endl ;
   cout << "Score: "<< Score << endl;
   cout << "HighScore: "<< High_Score << endl;       
    
    for(;;){
        string arr[] = {"rock","paper","scissors"};
        srand(time(NULL));
    int num = (rand() % 3);
    num = num;
    string lol = arr[num];
    string input;
   
    getline(cin,input);
 
   
    if (input == arr[num]){
      Old_Score += 1;
      Score +=1;
      High_Score = Old_Score;
      cout << "You Win" << endl;
      }
   
      else{
          Score = 0;
      cout << "You Lose" << endl;
      cout << "HighScore: "<< High_Score << endl;  
          } 
    cout << "Score: "<< Score << endl;       
    }
    
           return 0;
	
}