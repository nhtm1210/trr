// lietkehoanvi1.cpp
#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (prev_permutation(a.begin(), a.end())) {
        for (int i = 0; i < n; i++) {
            cout << a[i] << (i == n - 1 ? "" : " ");
        }
        cout << "\n";
    } else {
        cout << 0 << "\n";
    }

    return 0;
}

// LT004 Duyet toan bo 03 (Bai toan nguoi du lich).cpp
#include <iostream>
#include <vector>

using namespace std;

const int INF = 1e9;
int n;
int c[35][35];
int x[35];
bool chuaxet[35];
int current_cost = 0;
int min_cost = INF;
vector<vector<int>> best_paths;

void capNhat() {
    int total_cost = current_cost + c[x[n]][1];
    if (total_cost < min_cost) {
        min_cost = total_cost;
        best_paths.clear(); 
        vector<int> path;
        for (int i = 1; i <= n; i++) path.push_back(x[i]);
        best_paths.push_back(path);
    } else if (total_cost == min_cost) {
        vector<int> path;
        for (int i = 1; i <= n; i++) path.push_back(x[i]);
        best_paths.push_back(path);
    }
}

void Try(int k) {
    for (int j = 2; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            current_cost += c[x[k-1]][j]; 

            if (k == n) {
                capNhat();
            } else {
                Try(k + 1);
            }

            current_cost -= c[x[k-1]][j];
            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
        }
    }

    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    x[1] = 1;
    chuaxet[1] = false;

    Try(2);

    if (best_paths.size() == 1) {
        cout << min_cost << "\n";
        for (int i = 0; i < n; i++) cout << best_paths[0][i] << (i == n-1 ? "" : " ");
        cout << "\n";
    } else if (best_paths.size() > 1) {
        cout << min_cost << " " << best_paths.size() << "\n";
        for (size_t p = 0; p < best_paths.size(); p++) {
            for (int i = 0; i < n; i++) cout << best_paths[p][i] << (i == n-1 ? "" : " ");
            cout << "\n";
        }
    }
    return 0;
}

// TRR1_1009 Phuong trinh 01.cpp
#include <bits/stdc++.h>
using namespace std;

double a, b;

int main() {

    if (cin >> a >> b) {
        if (a == 0) {
            if (b == 0) {

                cout << 1 << endl;
            } else {

                cout << 0 << endl;
            }
        } else {
            double x = -b / a;
            if (x < 0) {
                cout << 1 << endl;
            } else {
                cout << 0 << endl;
            }
        }
    }
    return 0;
}

// TRR1_1010 Phuong trinh 02.cpp
#include <bits/stdc++.h>
using namespace std;

double a, b, c;

int main() {
    if (cin >> a >> b >> c) {
        if (a == 0) {
            if (b == 0) {
                if (c == 0) {

                    cout << 1 << endl;
                } else {

                    cout << 0 << endl;
                }
            } else {

                double x = -c / b;
                if (x > 0) cout << 1 << endl;
                else cout << 0 << endl;
            }
        } else {
            double delta = b * b - 4 * a * c;
            if (delta < 0) {
                cout << 0 << endl;
            } else {
                double x1 = (-b + sqrt(delta)) / (2 * a);
                double x2 = (-b - sqrt(delta)) / (2 * a);
                if (x1 > 0 || x2 > 0) cout << 1 << endl;
                else cout << 0 << endl;
            }
        }
    }
    return 0;
}

// TRR1_1011 Phuong trinh 03.cpp
#include <bits/stdc++.h>
using namespace std;

double a, b, c;

int main() {
    if (cin >> a >> b >> c) {
        if (a == 0) {
            if (b == 0) {
                if (c == 0) {

                    cout << 1 << endl;
                } else {

                    cout << 0 << endl;
                }
            } else {

                double y = -c / b;
                if (y >= 0) cout << 1 << endl;
                else cout << 0 << endl;
            }
        } else {
            double delta = b * b - 4 * a * c;
            if (delta < 0) {
                cout << 0 << endl;
            } else {
                double y1 = (-b + sqrt(delta)) / (2 * a);
                double y2 = (-b - sqrt(delta)) / (2 * a);

                if (y1 >= 0 || y2 >= 0) cout << 1 << endl;
                else cout << 0 << endl;
            }
        }
    }
    return 0;
}

// TRR1_1017 Tap hop 01.cpp
#include <bits/stdc++.h>
using namespace std;

int n;
int a[1005], b[1005], res[1005];

int main() {
    if (cin >> n) {

        for (int i = 1; i <= n; i++) cin >> a[i];

        for (int i = 1; i <= n; i++) cin >> b[i];

        int k = 0;

        for (int i = 1; i <= n; i++) {
            if (a[i] == 1 || b[i] == 1) {
                res[++k] = i; 
            }
        }

        cout << k << endl;
        for (int i = 1; i <= k; i++) {
            cout << res[i] << (i == k ? "" : " ");
        }
        cout << endl;
    }
    return 0;
}

// TRR1_1018 Tap hop 02.cpp
#include <bits/stdc++.h>
using namespace std;

int n;
int a[1005], b[1005], res[1005];

int main() {
    if (cin >> n) {

        for (int i = 1; i <= n; i++) cin >> a[i];

        for (int i = 1; i <= n; i++) cin >> b[i];

        int k = 0;

        for (int i = 1; i <= n; i++) {
            if (a[i] == 1 && b[i] == 1) {
                res[++k] = i; 
            }
        }

        cout << k << endl;
        if (k > 0) {
            for (int i = 1; i <= k; i++) {
                cout << res[i] << (i == k ? "" : " ");
            }
            cout << endl;
        }
    }
    return 0;
}

// TRR1_2002 Dem so 02.cpp
#include <bits/stdc++.h>
using namespace std;

long long a, b, k, m;

long long gcd(long long x, long long y) {
    while (y) {
        x %= y;
        swap(x, y);
    }
    return x;
}

long long lcm(long long x, long long y) {
    if (x == 0 || y == 0) return 0;
    return (x / gcd(x, y)) * y;
}

long long count_multiples(long long n, long long k, long long m) {
    if (n <= 0) return 0;
    long long count_k = n / k;
    long long count_m = n / m;
    long long count_lcm = n / lcm(k, m);
    return count_k + count_m - count_lcm;
}

int main() {
    if (cin >> a >> b >> k >> m) {

        long long result = count_multiples(b, k, m) - count_multiples(a - 1, k, m);
        cout << result << endl;
    }
    return 0;
}

// TRR1_2005 Dem so hinh vuong.cpp
#include <bits/stdc++.h>
using namespace std;

long long n;

int main() {
    if (cin >> n) {
        long long t = 0;
        long long sum_area = 0;

        while (true) {
            long long next_side = t + 1;
            long long next_area = next_side * next_side;
            if (sum_area + next_area <= n) {
                sum_area += next_area;
                t++;
            } else {
                break;
            }
        }

        cout << t << endl;
    }
    return 0;
}

// TRR1_2009 Dem phan so.cpp
#include <bits/stdc++.h>
using namespace std;

int n;

int main() {
    if (cin >> n) {
        if (n == 0) {
            cout << 0 << endl;
            return 0;
        }

        vector<long long> phi(n + 1);
        for (int i = 0; i <= n; i++) phi[i] = i;

        for (int i = 2; i <= n; i++) {
            if (phi[i] == i) { 
                for (int j = i; j <= n; j += i) {
                    phi[j] -= phi[j] / i;
                }
            }
        }

        long long total = 1; 
        for (int i = 1; i <= n; i++) {
            total += phi[i];
        }

        cout << total << endl;
    }
    return 0;
}

// TRR1_2011 Xau nhi phan 01.cpp
#include <bits/stdc++.h>
using namespace std;

int n, k;
long long dp[55];

int main() {
    if (cin >> n >> k) {

        dp[0] = 1; 

        for (int i = 1; i <= n; i++) {
            if (i < k) {

                dp[i] = (1LL << i);
            } else if (i == k) {

                dp[i] = (1LL << k) - 1;
            } else {

                dp[i] = 0;
                for (int j = 1; j <= k; j++) {
                    dp[i] += dp[i - j];
                }
            }
        }

        cout << dp[n] << endl;
    }
    return 0;
}

// TRR1_2014 Xau nhi phan 04.cpp
#include <bits/stdc++.h>
using namespace std;

int n, k;
long long dp[55];

int main() {
    if (cin >> n >> k) {

        long long total = (1LL << n);

        dp[0] = 1;
        for (int i = 1; i <= n; i++) {
            if (i < k) {
                dp[i] = (1LL << i);
            } else if (i == k) {
                dp[i] = (1LL << k) - 1;
            } else {
                dp[i] = 0;
                for (int j = 1; j <= k; j++) {
                    dp[i] += dp[i - j];
                }
            }
        }

        cout << total - dp[n] << endl;
    }
    return 0;
}

// TRR1_2040 Xau nhi phan 14.cpp
#include <bits/stdc++.h>
using namespace std;

int n, s;
long long C[55][55];

int main() {
    if (cin >> n >> s) {

        for (int i = 0; i <= n; i++) {
            C[i][0] = 1;
            for (int j = 1; j <= i; j++) {
                C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
            }
        }

        if (s > n || s < 0) cout << 0 << endl;
        else cout << C[n][s] << endl;
    }
    return 0;
}

// TRR1_3006 Liet ke hoan vi truoc 01.cpp
#include <bits/stdc++.h>
using namespace std;

int n, a[10005];

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    while (cin >> n) {
        for (int i = 1; i <= n; i++) cin >> a[i];

        if (prev_permutation(a + 1, a + n + 1)) {
            for (int i = 1; i <= n; i++) {
                cout << a[i] << (i == n ? "" : " ");
            }
            cout << "\n";
        } else {
            cout << 0 << "\n";
        }
    }
    return 0;
}

// TRR1_3008 Liet ke to hop truoc 01.cpp
#include <bits/stdc++.h>
using namespace std;

int n, k, a[105];

void result() {
    for (int i = 1; i <= k; i++) {
        cout << a[i] << (i == k ? "" : " ");
    }
    cout << endl;
}

bool prev_combination() {

    int i = k;
    a[0] = 0;
    while (i > 0 && a[i] == a[i - 1] + 1) i--;

    if (i == 0) return false;

    a[i]--;

    for (int j = i + 1; j <= k; j++) {
        a[j] = n - k + j;
    }

    return true;
}

int main() {
    if (cin >> n >> k) {
        for (int i = 1; i <= k; i++) cin >> a[i];

        if (prev_combination()) {
            result();
        } else {
            cout << 0 << endl;
        }
    }
    return 0;
}

// TRR1_3011 Liet ke mot phan hoan vi.cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, t;
    if (!(cin >> n >> t)) return 0;

    vector<int> p(n);
    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    bool het_hoan_vi = false;

    for (int i = 0; i < t; i++) {
        if (het_hoan_vi) {
            cout << 0 << "\n";
        } else {
            if (next_permutation(p.begin(), p.end())) {
                for (int j = 0; j < n; j++) {
                    cout << p[j] << (j == n - 1 ? "" : " ");
                }
                cout << "\n";
            } else {
                cout << 0 << "\n";
                het_hoan_vi = true;  
            }
        }
    }

    return 0;
}

// TRR1_3015 Liet ke mot phan xau nhi phan su dung phuong phap sinh thuan.cpp
#include <bits/stdc++.h>
using namespace std;

int n, t, a[105];

void result() {
  for (int i = 1; i <= n; i++) {
    cout << a[i] << (i == n ? "" : " ");
  }
  cout << "\n";
}

bool next_binary_string() {

  int i = n;
  while (i > 0 && a[i] == 1) {
    a[i] = 0;
    i--;
  }

  if (i == 0)
    return false;

  a[i] = 1;

  return true;
}

int main() {
  if (cin >> n >> t) {
    for (int i = 1; i <= n; i++)
      cin >> a[i];
    for (int count = 1; count <= t; count++) {
      if (next_binary_string()) {
        result();
      } else {

        cout << 0 << "\n";
        break;
      }
    }
  }
  return 0;
}

// TRR1_3016 Liet ke mot phan xau nhi phan su dung phuong phap sinh nguoc.cpp
#include <bits/stdc++.h>
using namespace std;

int n, t, a[105];

void result() {
    for (int i = 1; i <= n; i++) {
        cout << a[i] << (i == n ? "" : " ");
    }
    cout << "\n";
}

bool prev_binary_string() {

    int i = n;
    while (i > 0 && a[i] == 0) {
        a[i] = 1;
        i--;
    }

    if (i == 0) return false;

    a[i] = 0;
    return true;
}

int main() {
    if (cin >> n >> t) {
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int count = 1; count <= t; count++) {
            if (prev_binary_string()) {
                result();
            } else {

                cout << 0 << "\n";
                break;
            }
        }
    }
    return 0;
}

// TRR1_3024 Liet ke hoan vi co dieu kien su dung phuong phap quay lui.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k;
    if (cin >> n >> k) {
        vector<int> fixed_val(n + 1, 0);
        vector<bool> has_fixed(n + 1, false);
        vector<bool> used(n + 1, false);

        bool invalid = false;
        for (int i = 1; i <= k; i++) {
            int pos, val;
            cin >> pos >> val;

            if (pos < 1 || pos > n || val < 1 || val > n) {
                invalid = true;
            } else {
                if ((has_fixed[pos] && fixed_val[pos] != val) || used[val]) {
                    invalid = true; 
                }
                fixed_val[pos] = val;
                has_fixed[pos] = true;
                used[val] = true;
            }
        }

        if (invalid) {
            cout << 0 << "\n";
            return 0;
        }

        vector<int> free_elements;
        for (int v = 1; v <= n; v++) {
            if (!used[v]) {
                free_elements.push_back(v);
            }
        }

        bool found = false;
        do {
            found = true;
            int free_idx = 0;
            for (int i = 1; i <= n; i++) {
                if (has_fixed[i]) {
                    cout << fixed_val[i] << (i == n ? "" : " ");
                } else {
                    cout << free_elements[free_idx++] << (i == n ? "" : " ");
                }
            }
            cout << "\n";
        } while (next_permutation(free_elements.begin(), free_elements.end()));

        if (!found) {
            cout << 0 << "\n";
        }
    }
    return 0;
}

// TRR1_3025 Liet ke to hop co dieu kien su dung phuong phap quay lui (Dang 1).cpp
#include <bits/stdc++.h>
using namespace std;

int n, k, t, a[35];
bool found = false;

void result() {
    found = true;
    for (int i = 1; i <= k; i++) {
        cout << a[i] << (i == k ? "" : " ");
    }
    cout << "\n";
}

void Try(int i) {

    for (int j = a[i - 1] + 1; j <= n - k + i; j++) {

        if (i == 1 && j != t) continue;

        a[i] = j;
        if (i == k) result();
        else Try(i + 1);
    }
}

int main() {
    if (cin >> n >> k >> t) {
        a[0] = 0;
        Try(1);
        if (!found) {
            cout << 0 << endl;
        }
    }
    return 0;
}

// TRR1_3026 Liet ke to hop co dieu kien su dung phuong phap quay lui (Dang 2).cpp
#include <bits/stdc++.h>
using namespace std;

int n, k, t, a[35];
bool found = false;

void result() {
    found = true;
    for (int i = 1; i <= k; i++) {
        cout << a[i] << (i == k ? "" : " ");
    }
    cout << "\n";
}

void Try(int i) {

    for (int j = a[i - 1] + 1; j <= n - k + i; j++) {

        if (i == k && j != t) continue;

        a[i] = j;
        if (i == k) result();
        else Try(i + 1);
    }
}

int main() {
    if (cin >> n >> k >> t) {
        a[0] = 0;
        Try(1);
        if (!found) {
            cout << 0 << endl;
        }
    }
    return 0;
}

// TRR1_3027 Liet ke xau nhi phan co dieu kien su dung phuong phap quay lui.cpp
#include <bits/stdc++.h>
using namespace std;

int n, k, a[105], fixed_val[105];
bool has_fixed[105];
bool found = false;

void result() {
    found = true;
    for (int i = 1; i <= n; i++) {
        cout << a[i] << (i == n ? "" : " ");
    }
    cout << "\n";
}

void Try(int m) {
    if (m > n) {
        result();
        return;
    }

    if (has_fixed[m]) {
        a[m] = fixed_val[m];
        Try(m + 1);
    } else {

        for (int v = 0; v <= 1; v++) {
            a[m] = v;
            Try(m + 1);
        }
    }
}

int main() {
    if (cin >> n >> k) {
        memset(has_fixed, false, sizeof(has_fixed));

        for (int i = 1; i <= k; i++) {
            int pos, val;
            cin >> pos >> val;
            has_fixed[pos] = true;
            fixed_val[pos] = val;
        }

        Try(1);

        if (!found) {
            cout << 0 << endl;
        }
    }
    return 0;
}

// TRR1_4001 Bai toan cai tui 01.cpp
#include <iostream>
using namespace std;

int n, b;
int a[250], c[250];
int x[250];
int x_opt[250];
long long max_val = -1;

void capNhat() {
    long long sum_w = 0, sum_v = 0;
    for (int i = 1; i <= n; i++) {
        sum_w += a[i] * x[i];
        sum_v += c[i] * x[i];
    }

    if (sum_w <= b && sum_v > max_val) {
        max_val = sum_v;
        for (int i = 1; i <= n; i++) x_opt[i] = x[i];
    }
}

void Try(int k) {

    for (int j = 1; j >= 0; j--) {
        x[k] = j;
        if (k == n) {
            capNhat();
        } else {
            Try(k + 1);
        }
    }
}

int main() {
    cin >> n >> b;
    for (int i = 1; i <= n; i++) cin >> a[i] >> c[i];
    Try(1);

    cout << max_val << "\n";
    for (int i = 1; i <= n; i++) {
        cout << x_opt[i] <<  " ";
    }
    return 0;
}

// TRR1_4003 Bai toan phan viec 01.cpp
#include <iostream>
using namespace std;

int n;
int c[15][15];
int x[15];
bool chuaxet[15];
int x_opt[15];
int min_time = 1e9;

void capNhat() {
    int current_time = 0;
    for (int i = 1; i <= n; i++) {
        current_time += c[i][x[i]];
    }

    if (current_time < min_time) {
        min_time = current_time;
        for (int i = 1; i <= n; i++) x_opt[i] = x[i];
    }
}

void Try(int k) {
    for (int j = 1; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            if (k == n) {
                capNhat();
            } else {
                Try(k + 1);
            }

            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
        }
    }
    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    Try(1);

    cout << min_time << "\n";
    for (int i = 1; i <= n; i++) {
        cout << x_opt[i] << (i == n ? "" : " ");
    }
    cout << "\n";
    return 0;
}

// TRR1_4004 Bai toan phan viec 02.cpp
#include <iostream>
using namespace std;

int n;
int c[15][15];
int x[15];
bool chuaxet[15];
int x_opt[15];
int max_val = -1;

void capNhat() {
    int current_val = 0;
    for (int i = 1; i <= n; i++) {
        current_val += c[i][x[i]];
    }

    if (current_val > max_val) {
        max_val = current_val;
        for (int i = 1; i <= n; i++) x_opt[i] = x[i];
    }
}

void Try(int k) {
    for (int j = 1; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            if (k == n) {
                capNhat();
            } else {
                Try(k + 1);
            }

            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
        }
    }
    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    Try(1);

    cout << max_val << "\n";
    for (int i = 1; i <= n; i++) {
        cout << x_opt[i] << (i == n ? "" : " ");
    }
    cout << "\n";
    return 0;
}

// TRR1_4007 Bai toan nguoi du lich 02.cpp
#include <iostream>
#include <vector>

using namespace std;

const int INF = 1e9;
int n;
int c[35][35];
int x[35];
bool chuaxet[35];
int current_cost = 0;
int min_cost = INF;
int cmin = INF;
int best_path[35];

void capNhat() {
    int total_cost = current_cost + c[x[n]][1];
    if (total_cost < min_cost) {
        min_cost = total_cost;
        for (int i = 1; i <= n; i++) best_path[i] = x[i];
    }
}

void Try(int k) {
    for (int j = 2; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            current_cost += c[x[k-1]][j];

            if (k == n) {
                capNhat();
            } else {

                int lower_bound = current_cost + (n - k + 1) * cmin;

                if (lower_bound < min_cost) {
                    Try(k + 1);
                }
            }

            current_cost -= c[x[k-1]][j];
            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
            if (i != j && c[i][j] < cmin) cmin = c[i][j];
        }
    }

    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    x[1] = 1;
    chuaxet[1] = false;

    Try(2);

    cout << min_cost << "\n";
    for (int i = 1; i <= n; i++) cout << best_path[i] << (i == n ? "" : " ");
    cout << "\n";

    return 0;
}

// TRR1_4008 Bai toan phan viec 03.cpp
#include <iostream>
using namespace std;

const int INF = 1e9;
int n;
int c[20][20];
int x[20];
bool chuaxet[20];
int x_opt[20];
int min_time = INF;
int cmin = INF;
int current_time = 0;

void capNhat() {
    if (current_time < min_time) {
        min_time = current_time;
        for (int i = 1; i <= n; i++) x_opt[i] = x[i];
    }
}

void Try(int k) {
    for (int j = 1; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            current_time += c[k][j];

            if (k == n) {
                capNhat();
            } else {

                int lower_bound = current_time + (n - k) * cmin;

                if (lower_bound < min_time) {
                    Try(k + 1);
                }
            }

            current_time -= c[k][j];
            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
            if (c[i][j] < cmin) cmin = c[i][j];
        }
    }
    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    Try(1);

    cout << min_time << "\n";
    for (int i = 1; i <= n; i++) {
        cout << x_opt[i] << (i == n ? "" : " ");
    }
    cout << "\n";
    return 0;
}

// TRR1_4009 Bai toan phan viec 04.cpp
#include <iostream>
using namespace std;

int n;
int c[20][20];
int x[20];
bool chuaxet[20];
int x_opt[20];
int max_val = -1;
int cmax = -1;
int current_val = 0;

void capNhat() {
    if (current_val > max_val) {
        max_val = current_val;
        for (int i = 1; i <= n; i++) x_opt[i] = x[i];
    }
}

void Try(int k) {
    for (int j = 1; j <= n; j++) {
        if (chuaxet[j]) {
            x[k] = j;
            chuaxet[j] = false;
            current_val += c[k][j];

            if (k == n) {
                capNhat();
            } else {

                int upper_bound = current_val + (n - k) * cmax;

                if (upper_bound > max_val) {
                    Try(k + 1);
                }
            }

            current_val -= c[k][j];
            chuaxet[j] = true;
        }
    }
}

int main() {
    if (!(cin >> n)) return 0;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> c[i][j];
            if (c[i][j] > cmax) cmax = c[i][j];
        }
    }
    for (int i = 1; i <= n; i++) chuaxet[i] = true;
    Try(1);

    cout << max_val << "\n";
    for (int i = 1; i <= n; i++) {
        cout << x_opt[i] << (i == n ? "" : " ");
    }
    cout << "\n";
    return 0;
}

// TRR1_5001 Cac qua cau.cpp
#include <iostream>
using namespace std;

int main() {
    long long h, m, n, t;
    if (cin >> h >> m >> n >> t) {

        long long total_types = m * n;

        long long worst_case = total_types * (t - 1) + 1;

        if (h < worst_case) {
            cout << 0 << "\n";
        } else {
            cout << worst_case << "\n";
        }
    }
    return 0;
}

// TRR1_5005 Chon so 03.cpp
#include <iostream>
using namespace std;

int main() {
    long long n, m, p;
    if (cin >> n >> m >> p) {
        long long c = 0;

        for (long long i = 1; i <= n; i++) {
            if (i % m == p) {
                c++;
            }
        }

        if (c == n) cout << 0 << "\n";
        else cout << c + 1 << "\n";
    }
    return 0;
}

// TRR1_5021 Chon cap so 08.cpp
#include <iostream>
using namespace std;

int main() {
    long long n, k;
    if (cin >> n >> k) {

        long long c1 = (n + 1) / 2; 
        long long c2 = (n + 2) / 4; 

        long long c_bad = c1 * c1 + 2 * c1 * c2;

        long long total_pairs = n * n;

        if (c_bad + k > total_pairs) {
            cout << 0 << "\n";
        } else {
            cout << c_bad + k << "\n";
        }
    }
    return 0;
}

// TRR1_5022 Chon xau nhi phan 08.cpp
#include <iostream>
using namespace std;

long long C[55][55];

void tinhToHop() {
    for (int i = 0; i <= 50; i++) {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
}

int main() {
    tinhToHop();
    int n, k;
    if (cin >> n >> k) {

        if (k > n || k < 0) {
            cout << 0 << "\\n";
            return 0;
        }

        long long total_strings = 1LL << n;

        long long good_strings = C[n][k];

        long long bad_strings = total_strings - good_strings;

        cout << bad_strings + 1 << "\\n";
    }
    return 0;
}

