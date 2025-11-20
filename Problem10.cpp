#include <iostream>
using namespace std;


void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pa_end = a + n;
    const int* pb = b;
    const int* pb_end = b + m;
    int* pout = out;

    while (pa < pa_end && pb < pb_end) {
        if (*pa < *pb) {
            *pout = *pa;
            pa++;
            *pout = *pb;
            pb++;
        }
        pout++;
    }

    while (pa < pa_end) {
        *pout = *pa;
        pa++;
        pout++;
    }

    while (pb < pb_end) {
        *pout = *pb;
        pb++;
        pout++;
    }
}


int main() {
    int n;
    cin >> n;
    cout<<"Enter "<<n<<" elements: ";
    int A[n];
    for (int i = 0; i < n; i++) cin >> A[i];
    int m;
    cin >> m;
    cout<<"Enter "<<m<<" elements: ";
    int B[m];
    for (int i = 0; i < m; i++) cin >> B[i];
    int out[n + m];
    mergeSorted(A, n, B, m, out);
    for (int i = 0; i < n + m; i++)
        cout << out[i] << " ";
    return 0;
}
