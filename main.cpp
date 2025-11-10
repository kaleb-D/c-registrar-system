// #include <iostream>
// #include <fstream> 

// using namespace std;

// int main()
// {
//     ofstream file("data.txt",ios::app);
//     if(file.is_open()){
//     file << "HEllo, File Handler"<<endl;
//     file.close();
//     }else{
//         cout<<"the file not opened";
//     }

//     ifstream out("data.txt");
//         if(out.is_open()){
//             string taker;
//             while (getline (out, taker))
//             {
//                   cout<<taker<<endl;
//             }
//             out.close();
//     }else{
//         cout<<"unable to find the file";
//     }

//     return 0;
// }
#include <iostream>
#include <fstream>
using namespace std;

struct students{
    int id, GPA;
    int final[5];
    char grade[5];
};

int main() {
    students stud;
    int num;
    cout<<"how many students u want to grade: ";
    cin>>num;
    for (int i = 0; i < num; i++)
    {
        /* code */
    }
    
    return 0;
}
