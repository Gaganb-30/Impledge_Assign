#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
  bool can(string &s, unordered_set<string> &st)
  {
    int n = s.size();
    vector<bool> dp(n + 1, 0);
    dp[0] = 1;

    for (int i = 1; i <= n; i++)
    {
      for (int j = 0; j < i; j++)
      {
        if (!dp[j])
          continue;

        string ss = s.substr(j, i - j);

        if (st.count(ss))
        {
          dp[i] = 1;
          break;
        }
      }
    }

    return dp[n];
  }

  pair<string, string> help(vector<string> &arr)
  {
    unordered_set<string> st(arr.begin(), arr.end());

    const auto cmp = [](const string &a, const string &b)
    {
      return a.size() > b.size();
    };

    sort(arr.begin(), arr.end(), cmp);

    string l, sl;

    for (string &s : arr)
    {
      st.erase(s);

      if (can(s, st))
      {
        if (l == "")
          l = s;

        else
        {
          sl = s;
          break;
        }
      }

      st.insert(s);
    }

    if (l == "")
    {
      l = "No compounded word found";
      sl = "No compounded word found";
    }

    else if (sl == "")
    {
      sl = "No second longest compounded word found";
    }

    return {l, sl};
  }
};

int main()
{
  string inputFile = "Input_01.txt";
  string outputFile = "Output_01.txt";

  cout << "Enter input file name with extension : ";
  cin >> inputFile;

  cout << endl
       << "Enter output file name with extension : ";
  cin >> outputFile;

  ifstream fin(inputFile);

  if (!fin.is_open())
  {
    cout << "Failed to open input file.\n";
    return 1;
  }

  vector<string> words;
  string word;

  while (getline(fin, word))
  {
    if (!word.empty())
      words.push_back(word);
  }

  fin.close();

  Solution s;

  auto start = chrono::high_resolution_clock::now();

  auto ans = s.help(words);

  auto end = chrono::high_resolution_clock::now();

  auto duration = chrono::duration_cast<chrono::milliseconds>(end - start);

  ofstream fout(outputFile);

  if (!fout.is_open())
  {
    cout << "Failed to open output file.\n";
    return 1;
  }

  fout << "Longest Compounded Word: " << ans.first << "\n";

  fout << "Second Longest Compounded Word: " << ans.second << "\n";

  fout << "Time Taken: " << duration.count() << " ms\n";

  fout.close();

  cout << "Output written to " << outputFile << endl;

  return 0;
}