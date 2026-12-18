
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> p(n + 1, 0), q(n + 1, 0);

        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            q[i + 1] = q[i] + cost[i];
        }

        const ll INF = LLONG_MAX / 4;

        vector<ll> prev(n + 1, INF), curr(n + 1, INF);
        prev[0] = 0;

        ll ans = INF;

        for (int t = 1; t <= n; t++) {
            fill(curr.begin(), curr.end(), INF);

            deque<Line> hull;

            for (int i = t; i <= n; i++) {

                int j = i - 1;

                if (prev[j] != INF) {
                    Line line = {-q[j], prev[j]};

                    while (hull.size() >= 2 &&
                           bad(hull[hull.size() - 2],
                               hull.back(), line)) {
                        hull.pop_back();
                    }

                    hull.push_back(line);
                }

                ll x = p[i] + 1LL * k * t;

                while (hull.size() >= 2 &&
                       hull[1].get(x) <= hull[0].get(x)) {
                    hull.pop_front();
                }

                if (!hull.empty()) {
                    curr[i] = x * q[i] + hull.front().get(x);
                }
            }

            ans = min(ans, curr[n]);
            prev.swap(curr);
        }

        return ans;
    }
};
