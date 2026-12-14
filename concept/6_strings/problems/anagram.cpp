#include <iostream>
#include <string>
#include <algorithm>     // sort() function ke liye
#include <unordered_map> // unordered_map ke liye

using namespace std;

// =========================================================================
// 1. BRUTE FORCE APPROACH (Sorting)
// Time Complexity: O(N log N) -> sorting ki wajah se
// Space Complexity: O(1) ya O(log N) -> sorting ke internal stack ke liye
// =========================================================================
bool isAnagramBrute(string s, string t)
{
  // Agar dono strings ki length alag hai, toh anagram kabhi nahi ho sakte
  if (s.length() != t.length())
  {
    return false;
  }

  // Dono strings ko alphabetical order mein sort kar do
  sort(s.begin(), s.end());
  sort(t.begin(), t.end());

  // Sort hone ke baad agar dono strings exact match karti hain toh true
  return s == t;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Hash Map)
// Time Complexity: O(N) -> dono strings par linear traversal
// Space Complexity: O(K) -> jahan K unique characters hain (worst case O(N))
// =========================================================================
bool isAnagramBetter(string s, string t)
{
  if (s.length() != t.length())
  {
    return false;
  }

  unordered_map<char, int> countMap;

  // Pehli string 's' ke har character ki frequency badhao
  for (char c : s)
  {
    countMap[c]++;
  }

  // Doosri string 't' ke har character ki frequency kam karo
  for (char c : t)
  {
    countMap[c]--;
    // Agar kisi character ka count negative ho gaya, matlab 't' mein extra char hai
    if (countMap[c] < 0)
    {
      return false;
    }
  }

  return true;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (26-Size Frequency Array)
// Time Complexity: O(N) -> single pass mein dono strings check ho rahi hain
// Space Complexity: O(1) -> hamesha fixed 26 size ka array use hoga (No hashing overhead)
// Note: Yeh approach sirf lowercase English letters ('a' to 'z') ke liye best hai
// =========================================================================
bool isAnagramBest(string s, string t)
{
  if (s.length() != t.length())
  {
    return false;
  }

  // 26 letters ('a' se 'z') ke liye frequency array aur sabko 0 se initialize karo
  int freq[26] = {0};

  // Ek hi loop mein 's' ke character ka count +1 aur 't' ke character ka -1 karo
  for (int i = 0; i < s.length(); i++)
  {
    freq[s[i] - 'a']++; // 'a' -> index 0, 'b' -> index 1 ...
    freq[t[i] - 'a']--;
  }

  // Check karo ki saare 26 buckets wapas 0 hue ya nahi
  for (int i = 0; i < 26; i++)
  {
    if (freq[i] != 0)
    {
      return false; // Agar koi value 0 nahi hai, toh anagram nahi hai
    }
  }

  return true;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko test karne ke liye)
// =========================================================================
int main()
{
  string s1 = "listen";
  string s2 = "silent";

  cout << "Strings: \"" << s1 << "\" aur \"" << s2 << "\"\n";
  cout << "-----------------------------------------\n";
  cout << "1. Brute Force : " << (isAnagramBrute(s1, s2) ? "Anagram hai" : "Anagram nahi hai") << endl;
  cout << "2. Better (Map): " << (isAnagramBetter(s1, s2) ? "Anagram hai" : "Anagram nahi hai") << endl;
  cout << "3. Best (Array): " << (isAnagramBest(s1, s2) ? "Anagram hai" : "Anagram nahi hai") << endl;

  cout << "\n--- Negative Test Case ---\n";
  string s3 = "rat";
  string s4 = "car";
  cout << "Strings: \"" << s3 << "\" aur \"" << s4 << "\"\n";
  cout << "3. Best (Array): " << (isAnagramBest(s3, s4) ? "Anagram hai" : "Anagram nahi hai") << endl;

  return 0;
}
