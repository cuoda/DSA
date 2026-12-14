#include <iostream>
#include <string>
#include <unordered_map> // Average/Better approach ke liye

using namespace std;

// =========================================================================
// 1. BRUTE FORCE APPROACH (Nested Loops - Har Character ko Baakiyon se Match Karna)
// Time Complexity: O(N^2) -> do nested loops chalane ki wajah se
// Space Complexity: O(1) -> koi extra hash array nahi banaya (original string modify hogi)
// =========================================================================
void duplicatesBrute(string s)
{
  cout << "1. Brute Force Duplicates : ";
  int n = s.length();

  for (int i = 0; i < n; i++)
  {
    // Agar character pehle hi count ho chuka hai ('0' mark kiya hai), toh skip karo
    if (s[i] == '0' || s[i] == ' ')
      continue;

    int count = 1;
    for (int j = i + 1; j < n; j++)
    {
      if (s[i] == s[j])
      {
        count++;
        s[j] = '0'; // Duplicate ko '0' mark kar do taaki dobara print na ho
      }
    }

    if (count > 1)
    {
      cout << s[i] << " (" << count << " baar)  ";
    }
  }
  cout << endl;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Hash Array / Frequency Table)
// Time Complexity: O(N) -> single pass mein frequency count + 26 size loop
// Space Complexity: O(1) -> fixed 26 size ka integer array (26 * 4 = 104 bytes)
// Note: Kisi bhi lowercase string ('a' to 'z') mein exact count bhi batata hai
// =========================================================================
void duplicatesBetter(const string &s)
{
  cout << "2. Better (Hash Array)    : ";

  // 26 letters ke liye hash table (sab 0 se initialized)
  int hash[26] = {0};

  // Har character ka count badhao
  for (char c : s)
  {
    if (c >= 'a' && c <= 'z')
    {
      hash[c - 'a']++;
    }
  }

  // Jinka count 1 se zyada hai, woh duplicates hain
  for (int i = 0; i < 26; i++)
  {
    if (hash[i] > 1)
    {
      cout << char(i + 'a') << " (" << hash[i] << " baar)  ";
    }
  }
  cout << endl;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Bitwise Manipulation - Masking & Merging)
// Time Complexity: O(N) -> single pass, sabse fast CPU bit operations
// Space Complexity: O(1) -> sirf ek 32-bit integer (4 bytes!) poore 26-size array ki jagah
// Logic: Ek 'int H' ke 26 bits ko boolean flags ki tarah use karte hain.
//        Agar bit pehle se ON (1) hai -> Duplicate mil gaya!
//        Agar bit OFF (0) hai -> Uss bit ko ON (1) kar do (Merging).
// =========================================================================
void duplicatesBest(const string &s)
{
  cout << "3. Best (Bitwise)         : ";

  int H = 0;       // Track karega ki kaunsa character pehle aa chuka hai (Seen bits)
  int printed = 0; // Track karega ki duplicate pehle print ho chuka hai ya nahi

  for (char c : s)
  {
    if (c < 'a' || c > 'z')
      continue;

    int bitPosition = 1 << (c - 'a'); // Character ki position par 1 shift karo

    // Masking (&): Check karo ki kya yeh bit 'H' mein pehle se 1 hai?
    if ((H & bitPosition) > 0)
    {
      // Check karo ki kahin humne is duplicate ko pehle hi print toh nahi kar diya
      if ((printed & bitPosition) == 0)
      {
        cout << c << "  ";
        printed |= bitPosition; // Mark kar do ki yeh print ho chuka hai
      }
    }
    else
    {
      // Merging (|): Pehli baar aaya hai, toh 'H' mein iski bit ko 1 set kar do
      H |= bitPosition;
    }
  }
  cout << endl;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  string s = "finding";

  cout << "Input String: \"" << s << "\"\n";
  cout << "--------------------------------------------------\n";
  duplicatesBrute(s);
  duplicatesBetter(s);
  duplicatesBest(s);

  return 0;
}
