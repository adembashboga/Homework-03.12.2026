
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void PrintVector(vector<int> V)
{
    for (int x : V)
        cout << x << " ";

    cout << endl;
}

int main()
{
    vector<int> V = { -15, 20, -7, 8, 12, -30, 5, 14, -2, 9 };

    cout << "Pochatkoviy vector: ";
    PrintVector(V);

    V.insert(V.begin() + V.size() / 2, 6, 0);

    cout << "1. Insert: ";
    PrintVector(V);

    V.erase(V.begin() + V.size() / 2, V.end());

    cout << "2. Erase: ";
    PrintVector(V);

    int maxElement = *max_element(V.begin(), V.end());

    cout << "3. Max element: " << maxElement << endl;

    replace_if(V.begin(), V.begin() + V.size() / 2,
        [](int x) { return x < 0; }, -1);

    replace_if(V.begin() + V.size() / 2, V.end(),
        [](int x) { return x > 0; }, 1);

    cout << "4. Replace_if: ";
    PrintVector(V);

    int half = V.size() / 2;

    auto it = remove_if(V.begin(), V.begin() + half,
        [](int x) { return x % 2 == 0; });

    V.erase(it, V.begin() + half);

    cout << "5. Remove_if: ";
    PrintVector(V);

    auto firstZero = find(V.begin(), V.end(), 0);

    if (firstZero != V.end())
    {
        auto secondZero = find(firstZero + 1, V.end(), 0);

        if (secondZero != V.end())
            V.erase(secondZero);
    }

    cout << "6. Find: ";
    PrintVector(V);

    return 0;
}