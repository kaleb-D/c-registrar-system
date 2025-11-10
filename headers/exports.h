#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include <string>
using namespace std;
extern int admin; // Declaration (not definition)
extern int preset;
extern string fileBasePath;
class functions
{
public:
    int auth(int adminPassword, int presetPassword);
    string grading();
    int reg();
    int result();
    int showBySection();
    int idChecker(string section, string id);
};
// extern functions registrar_functions;
#endif
