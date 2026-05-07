#include <iostream>
#include <vector>

using namespace std;

long long intercalaConta(vector<int>& arr, vector<int>& temp, int esq, int meio, int dir) {
    int i = esq, j = meio, k = esq;
    long long inversoes = 0;

    while ((i <= meio - 1) && (j <= dir)) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            temp[k++] = arr[j++];
            inversoes += (meio - i); 
        }
    }

    while (i <= meio - 1) temp[k++] = arr[i++];
    while (j <= dir) temp[k++] = arr[j++];
    for (i = esq; i <= dir; i++) arr[i] = temp[i];

    return inversoes;
}

long long mergeSortConta(vector<int>& arr, vector<int>& temp, int esq, int dir) {
    long long inversoes = 0;
    if (dir > esq) {
        int meio = (dir + esq) / 2 + 1;
        inversoes += mergeSortConta(arr, temp, esq, meio - 1);
        inversoes += mergeSortConta(arr, temp, meio, dir);
        inversoes += intercalaConta(arr, temp, esq, meio, dir);
    }
    return inversoes;
}

int main() {
    vector<int> arr = {2, 3, 8, 6, 1};
    vector<int> temp(arr.size());
    long long qtd = mergeSortConta(arr, temp, 0, arr.size() - 1);
    
    cout << "Total de inversoes O(n log n): " << qtd << endl;
    return 0;
}