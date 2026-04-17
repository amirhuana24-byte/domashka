#include <iostream>
#include <string>
#include <fstream>

using namespace std;

//5
// void Printnumber(int n){
//     if (n == 0) return;
//     cout<<n<<" ";
//     Printnumber(n - 1); 
// }

//6
// void Printnumber(int n){
//     if(n == 0) return;

//     Printnumber(n - 1);
//     cout << n << " ";
// }

//7
// int Printnumber(int n){
//     if(n == 0) return 0;

//     return n + Printnumber(n - 1);
// }

//8
// int factorial(int n){
//     if(n == 1)return 1;

//     return n * factorial(n - 1);
// }

//9
int fib(int n){
    if(n == 1) return 1;
    if(n == 0) return 0; 

    return fib(n - 1) + fib(n - 2);
}

int main(){
    //1
    // string abs;
    // cout<<"Вводите имя: ";
    // cin >> abs;
    // ofstream file("user.txt");
    // file << abs;
    // file.close();


    //2
    // ifstream file("user.txt");
    // string name;
    // int age;

    // file >> name >> age; 
    // file.close();

    // cout << "Привет, " << name << "! Тебе " << age << endl;

    //3
    // ofstream file("todo.txt");
    // string task;

    // for (int i = 0; i < 3; i++) {
    //     getline(cin, task);
    //     file << task << endl;
    // }
    // file.close();

    // ifstream file1("todo.txt");

    // for (int i = 0; i < 3; i++) {
    //     getline(file1, task);
    //     cout << task << endl;
    // }

    // file1.close();

    //4
    // ifstream file("todo.txt");
    // string task;
    // int count = 0;

    // for(int i = 0; i < 3; i++){
    //     if(getline(file, task)){
    //         count++;
    //     }
    //     else{
    //         break;
    //     }
    // }
    // cout<< "Всего дел: " <<count<<endl;

    //5
    // Printnumber(5);

    //6
    // Printnumber(5);

    //7
    // cout << Printnumber(5);

    //8
    // cout<<factorial(5);

    //9
    cout << fib(10);


}