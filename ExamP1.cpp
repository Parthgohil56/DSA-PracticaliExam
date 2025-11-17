#include <iostream>
using namespace std;

void selectionSort(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min])
                min = j;
        swap(a[i], a[min]);
    }
}

void merge(int a[], int l, int m, int r)
{
    int i = l, j = m + 1, k = 0, temp[r - l + 1];
    while (i <= m && j <= r)
        temp[k++] = (a[i] < a[j]) ? a[i++] : a[j++];
    while (i <= m)
        temp[k++] = a[i++];
    while (j <= r)
        temp[k++] = a[j++];
    for (int x = 0; x < k; x++)
        a[l + x] = temp[x];
}

void mergeSort(int a[], int l, int r)
{
    if (l >= r)
        return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int linearSearch(int a[], int n, int key)
{
    for (int i = 0; i < n; i++)
        if (a[i] == key)
            return i;
    return -1;
}

int binarySearch(int a[], int n, int key)
{
    int l = 0, r = n - 1;
    while (l <= r)
    {
        int m = (l + r) / 2;
        if (a[m] == key)
            return m;
        (a[m] < key) ? l = m + 1 : r = m - 1;
    }
    return -1;
}

int main()
{
    int n, ch, key;
    bool sorted = false;
    cout << "Enter size: ";
    cin >> n;
    int a[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    do
    {
        cout << "\n1.Selection Sort\n2.Merge Sort\n3.Binary Search\n4.Exit\nChoice: ";
        cin >> ch;

        if (ch == 1)
        {
            selectionSort(a, n);
            sorted = true;
        }
        else if (ch == 2)
        {
            mergeSort(a, 0, n - 1);
            sorted = true;
        }
        else if (ch == 3)
        {
            cout << "Key: ";
            cin >> key;
            cout << ((linearSearch(a, n, key) != -1) ? "Found" : "Not Found") << endl;
            continue;
        }

        else
            break;

        cout << "Array: ";
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        cout << endl;

    } while (ch != 4);
}