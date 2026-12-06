#include <iostream>
#include "ft_memcpy.h"

using namespace std;
using namespace My_memcpy;
int main()
{
    char src[] = "Salam Maroc";
    char dest[20];

    ft_memcpy(dest, src, 5);
    dest[5] = '\0';
    cout << "Resultat: "<< dest << endl;
    cout << "src : " << src << endl;

    return 0;
}