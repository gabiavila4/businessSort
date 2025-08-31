#include <iostream>
#include <vector>
#include <string>

using namespace std;
void output(vector<string> v);
void swap(short a, short b);
template <typename BaseT>
void good_bubble(vector<BaseT> & vec)
{
    bool done = false;
    using vecSize = typename vector<BaseT>::size_type;
    vecSize loop = 0;
    while (loop + 1 < vec.size() && ! done)
    {
        done = true;
        for (vecSize i = 0; i + 1 != vec.size(); i++)
        {
            if(vec[i] > vec[i + 1])
            {
                swap(vec[i], vec[i+1]);
                done = false;
            }
        }
        loop = loop + 1;
    }
    return;
}

int main(void)
{
vector<string> stores;
string store;
string again;

cout << "\n\t\tWelcome to the Business Sorting Program\n";
do{
cout << "\nPlease enter the name of a business: ";
//cin >> store;
getline(cin, store);
stores.push_back(store);
//cin.ignore();
cout << "\nYour business is:\n";
good_bubble(stores);
output(stores);
cout << "\n\nAnother business? (y/n)";
getline(cin, again);

}while(again[0] == 'y' || again[0] == 'Y');

cout << "\nThank you for using the BSP!!\n";
cout << "\nEndeavor to have an eqregious day!\n";


}

void output(vector<string> v)
{
if (!v.empty())
{
    for (vector<string>:: size_type i = 0; i < v.size(); ++i)
    {
        cout << "\n" << v[i];
    }
}else{
    cout << "No stores\n";
}
return;
}
void swap(string a, string b)
{
    string c{a};
    a = b;
    b = c;
    return;
}
