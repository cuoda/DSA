#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // sort() aur next_permutation() ke liye

using namespace std;

// =========================================================================
// 1. BRUTE FORCE APPROACH (Recursion + Extra 'visited' Array aur Result String)
// Time Complexity: O(N * N!) -> N! permutations aur har level par N loop
// Space Complexity: O(N) -> recursion stack + extra 'visited' array + 'current' string
// Logic: Har position ke liye saare unvisited characters ko try karte hain
// =========================================================================
void permuteBruteHelper(const string &s, string &current, vector<bool> &visited)
{
  // Base Case: Jab current string ki length original string ke barabar ho jaye
  if (current.length() == s.length())
  {
    cout << current << "  ";
    return;
  }

  // Har index 0 se N-1 tak check karo ki kaunsa character abhi tak use nahi hua
  for (int i = 0; i < s.length(); i++)
  {
    if (!visited[i])
    {
      visited[i] = true;       // Mark karo ki yeh character use ho gaya
      current.push_back(s[i]); // Isse current permutation mein jodo

      // Agli position bharne ke liye recursive call
      permuteBruteHelper(s, current, visited);

      // Backtrack: wapas aate waqt changes undo karo taaki doosra branch try ho sake
      current.pop_back();
      visited[i] = false;
    }
  }
}

void permuteBrute(const string &s)
{
  cout << "1. Brute Force (Visited Array) : ";
  string current = "";
  vector<bool> visited(s.length(), false);
  permuteBruteHelper(s, current, visited);
  cout << endl;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (STL Iterative next_permutation)
// Time Complexity: O(N * N!) -> lexicographical order mein agla permutation nikalta hai
// Space Complexity: O(1) -> koi recursion stack nahi lagta (in-place swaps)
// Note: Pehle string ko sort karna zaroori hai taaki saare permutations cover hon,
//       aur yeh duplicate characters (jaise "AAB") ko bhi automatically handle karta hai!
// =========================================================================
void permuteBetter(string s)
{
  cout << "2. Better (STL Iterative)      : ";

  // Sabse chhote lexicographical order se shuru karne ke liye sort karo
  sort(s.begin(), s.end());

  // Jab tak agla bada permutation exist karta hai, print karte raho
  do
  {
    cout << s << "  ";
  } while (next_permutation(s.begin(), s.end()));

  cout << endl;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (In-Place Backtracking via Swapping)
// Time Complexity: O(N * N!) -> optimal theoretical bound (har permutation ek baar banta hai)
// Space Complexity: O(N) -> sirf recursion call stack (koi extra 'visited' array ya temp string nahi)
// Logic: 'index' position par har aage wale character ko swap karke fix karte hain
// =========================================================================
void permuteBestHelper(string &s, int index)
{
  // Base Case: Jab index last character ke paar chala jaye, ek permutation ready hai
  if (index == s.length())
  {
    cout << s << "  ";
    return;
  }

  // Current 'index' se lekar end tak har character ko 'index' par laakar dekho
  for (int i = index; i < s.length(); i++)
  {
    swap(s[index], s[i]);            // Swap karke character fix karo
    permuteBestHelper(s, index + 1); // Baaki bachi string ke liye recursion
    swap(s[index], s[i]);            // Backtrack: string ko wapas original state mein lao
  }
}

void permuteBest(string s)
{
  cout << "3. Best (In-Place Swapping)    : ";
  permuteBestHelper(s, 0);
  cout << endl;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  string s = "ABC";

  cout << "Input String: \"" << s << "\"\n";
  cout << "------------------------------------------------------------------\n";
  permuteBrute(s);
  permuteBetter(s);
  permuteBest(s);

  return 0;
}
