#include <bits/stdc++.h>
using namespace std;

// Using global vectors to be accessible by the recursive function without
// passing them as parameters every time. This is a common pattern in
// competitive programming for recursive DP.
vector<int> prices;
vector<int> pages;
// The memoization table. memo[i][j] will store the result for the subproblem
// starting at book `i` with a budget of `j`.
vector<vector<int>> memo;

int solve(int book_idx, int remaining_x) {
    // Base Case 1: If we have considered all books (index is out of bounds),
    // we cannot gain any more pages.
    if (book_idx == prices.size()) {
        return 0;
    }

    // Base Case 2: If we have already computed the result for this state
    // (book_idx, remaining_x), we can return it directly to avoid re-computation.
    // We use -1 as a sentinel value to mean "not yet computed".
    if (memo[book_idx][remaining_x] != -1) {
        return memo[book_idx][remaining_x];
    }

    // --- Recursive Step ---

    // Option 1: Don't take the current book.
    // If we don't take the book at `book_idx`, the maximum pages we can get
    // is whatever we can get from the remaining books with the same budget.
    int dont_take = solve(book_idx + 1, remaining_x);

    // Option 2: Take the current book.
    // We can only do this if its price is within our remaining budget.
    int take = 0; // Initialize pages gained from this path to 0.
    if (remaining_x >= prices[book_idx]) {
        // If we take the book, we get its pages, plus the maximum pages we can get
        // from the remaining books with the budget reduced by the current book's price.
        take = pages[book_idx] + solve(book_idx + 1, remaining_x - prices[book_idx]);
    }

    // The result for the current state is the maximum of the two options.
    // We store this result in our memoization table before returning it.
    return memo[book_idx][remaining_x] = max(take, dont_take);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x;
    cin >> n >> x;

    prices.resize(n);
    pages.resize(n);

    for (int i = 0; i < n; i++) cin >> prices[i];
    for (int i = 0; i < n; i++) cin >> pages[i];

    // Initialize the memoization table with -1.
    // Dimensions: `n` for the book index, `x + 1` for the budget.
    // Note: For very large `n` and `x` (e.g., n=1000, x=100000), this 2D vector
    // can exceed memory limits. In such cases, a bottom-up DP approach
    // with space optimization (using a 1D vector) is necessary.
    memo.assign(n, vector<int>(x + 1, -1));

    // Start the recursion from the first book (index 0) with the full budget (x).
    cout << solve(0, x) << endl;

    return 0;
}
