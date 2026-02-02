#include<iostream>
#include<ctime>
int main ()
{
    int num;
    int guess;
    int tries=0;
    srand(time(NULL));
    num = (rand() % 100) + 1;

    std::cout << "******* NUMBER GUESSING GAME*********** \n";
    
    do{
        std::cout << "enter a number between (1-100):   \n";
        std::cin >> guess;
        tries++;

        if(guess > num){
            std::cout << " too high!   \n";
        }
        else if(guess<num){
            std::cout << " too less!    \n";

        }
        else{
            std::cout << " correct!!! # of triess :"<<tries<<  '\n';
        }
    }while (guess != num);

    std::cout << "**************************************************************** \n";

    return 0;
}