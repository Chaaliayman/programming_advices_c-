#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

enum Operators {add = 1, Sub = 2, Mul = 3 , Div = 4 , mix = 5};
enum level{easy = 1, Med = 2 , hard = 3 , Mix = 4};

struct answer{
    int answerright = 0;
    int answerwronng =0;
};

int     readNumberOfQuestions()
{
    int number ;
    cout<< "How many questions do you want to answer? ";
    cin>>number;
    return number;
}

level   readQuestionsLevel()
{
    int choice;
    cout << "Enter questions level [1] Easy, [2] Medium, [3] Hard , [4 ]mix: ";
    cin>>choice;
    return (level)choice;
} 

Operators   readOperatorType()
{
    int choice;
    cout << "Enter operator type [1] Add, [2] Sub, [3] Mul, [4] Div, [5] Mix: ";
    cin >> choice;
    return (Operators)choice;
}

int    randomnumber(int From , int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

int switchadd_Sub_Mul_Div_Mix(level player)
{
    switch(player)
    {
        case level::easy:
            return randomnumber(1,100);
        case level::Med:
            return  randomnumber(100,500);
        case level::hard:
            return randomnumber(500,1000);
        case level::Mix:
            return switchadd_Sub_Mul_Div_Mix((level)randomnumber(1,3));
    }
}

int switchOperators(Operators player)
{
    switch(player)
    {
        case Operators::add:
            return '+';
        case Operators::Sub:
            return '-';
        case Operators::Mul:
            return '*';
        case Operators::Div:
            return '/';
        case Operators:: mix:
            return switchOperators((Operators)randomnumber(1, 4));

    }
}

int calculate(int a , int b , char op)
{
    switch(op)
    {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            if(b == 0)
                return 0;
            return a / b;
        default :
            return 0;
    }
}

void printQuestionResult(answer &result, int userAnswer, int correctAnswer)
{
    if(userAnswer == correctAnswer)
     {
        result.answerright++;
        cout << "Right answer :-)\n";
        system("color 2F");
    }  
    else
    {

        result.answerwronng++;
        cout << "Wrong answer :-( The right answer is: " << correctAnswer << "\n";
        system("color 4F");
    }
}

string levelName(level lev)
{
    switch(lev)
    {
         case level::easy:
            return "Easy";
        case level::Med:
            return "Medium";
        case level::hard:
            return "Hard";
        case level::Mix:
            return "mix";
    }
}

string opName(Operators oper)
{
    switch(oper)
    {
        case Operators::add:
            return "+";
        case Operators::Sub:
            return "-";
        case Operators::Mul:
            return "*";
        case Operators::Div:
            return "/";
        case Operators:: mix:
            return  "mix";

    }
}
 
void Operationalcalculate(int total , level lev, Operators op, answer &result)
{
    int user;

    for(int i = 0; i < total ; i++)
    {
        int number1 = switchadd_Sub_Mul_Div_Mix(lev);
        int number2 = switchadd_Sub_Mul_Div_Mix(lev);
        char symbol  = switchOperators(op);
        cout << "Questions[" << i + 1 <<"/"<<total<<"]\n";
        cout << " " << number1 << endl;
        cout << symbol  <<endl;
        cout << " " << number2 << endl;
        cout<<"______"<<endl;
        cin>>user;
        printQuestionResult(result,user ,calculate(number1,number2,symbol));
    }
}

void TheEndgame(answer counter, int total, level lev, Operators op)
{
    cout<<"\t\t\t_____________________________________________________\t\t\t"<<endl;
    if(counter.answerright > counter.answerwronng)
    {
    cout << "\t\t\t\t\tFinal result is PASS :-)\n";
        system("color 2F");
    }
    else
    {  
        cout<<"\t\t\t\t\tFinal result is PASS:-)\n"; 
        system("color 4F");
    }    
    cout<<"\t\t\t_____________________________________________________\t\t\t\n";
    cout<<"\t\t\tnumber of Questions :"<<total<<endl;
    cout<<" \t\t\tQuestions LeveL :"<<levelName(lev)<<endl;
    cout<<"\t\t\tOptype :"<<opName(op)<<endl;
    cout<<"\t\t\tNumber of Right :"<<counter.answerright<<endl;
    cout<<"\t\t\tNumber of wronng :"<< counter.answerwronng<<endl;
    cout<<"\t\t\t_____________________________________________________\n";
}

bool askuseragen()
{
     char again;
    cout<<"\nDo you want to play again?(y/n)";
    cin>>again;
    return (again == 'y' || again == 'Y');
}

int main()
{
    srand(((unsigned)time(0)));
    do{
        system("cls");
        system("color 0F");
        int total = readNumberOfQuestions();
        level lev = readQuestionsLevel();
        Operators op = readOperatorType();

        answer result;
        Operationalcalculate(total, lev, op, result);
        TheEndgame(result, total, lev, op);
    }while(askuseragen());
  //  return 0;
}