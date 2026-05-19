template <typename T>
void bubbleSort(vector<T>& arr) {
    int n = arr.size();
    bool swapped;

    for (int i = 1; i < n - 1; i++) {
        swapped = false;
        for (int j = 0; j <= n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
        if (swapped)
            break;
    }
}
