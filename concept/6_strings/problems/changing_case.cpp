#include <iostream>
#include <cstring> // strlen() ke liye
#include <cctype>  // isupper(), islower(), tolower(), toupper() ke liye

using namespace std;

// Custom String structure jo aapne define kiya hai
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (Naya Buffer Bana Kar Copy Karna)
// Time Complexity: O(N) -> poori string ek baar traverse ho rahi hai
// Space Complexity: O(N) -> extra temporary char array allocate kar rahe hain
// =========================================================================
void changeCaseBrute(String *s)
{
  // Ek naya temporary array banao result store karne ke liye (+1 '\0' ke liye)
  char *temp = new char[s->size + 1];

  for (int i = 0; i < s->size; i++)
  {
    // ASCII check: 'A'(65) se 'Z'(90) ko lowercase banao (+32 karke)
    if (s->buffer[i] >= 'A' && s->buffer[i] <= 'Z')
    {
      temp[i] = s->buffer[i] + 32;
    }
    // ASCII check: 'a'(97) se 'z'(122) ko uppercase banao (-32 karke)
    else if (s->buffer[i] >= 'a' && s->buffer[i] <= 'z')
    {
      temp[i] = s->buffer[i] - 32;
    }
    // Agar digit ya symbol hai toh waisa hi rehne do
    else
    {
      temp[i] = s->buffer[i];
    }
  }
  temp[s->size] = '\0'; // String ke end mein null character lagao

  // Ab temp array ka data wapas original buffer mein copy karo
  for (int i = 0; i < s->size; i++)
  {
    s->buffer[i] = temp[i];
  }

  // Extra heap memory ko free karna zaroori hai
  delete[] temp;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (In-place Built-in <cctype> Functions)
// Time Complexity: O(N) -> single pass in-place modification
// Space Complexity: O(1) -> koi extra array nahi banaya
// Note: Readability aur safety ke liye <cctype> functions standard maane jaate hain
// =========================================================================
void changeCaseBetter(String *s)
{
  for (int i = 0; i < s->size; i++)
  {
    // unsigned char mein cast karna safe hota hai taaki negative ASCII bugs na aayein
    unsigned char ch = s->buffer[i];

    if (isupper(ch))
    {
      s->buffer[i] = tolower(ch); // Uppercase ko lowercase mein badlo
    }
    else if (islower(ch))
    {
      s->buffer[i] = toupper(ch); // Lowercase ko uppercase mein badlo
    }
  }
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (In-place Bitwise XOR Trick)
// Time Complexity: O(N) -> single pass, sabse fast CPU level operation
// Space Complexity: O(1) -> zero extra memory
// Logic: 'A' (65 = 01000001) aur 'a' (97 = 01100001) mein sirf 5th bit (32) ka farq hai.
//        32 (ya ' ') ke saath XOR (^) karne se 5th bit flip ho jaati hai!
// =========================================================================
void changeCaseBest(String *s)
{
  for (int i = 0; i < s->size; i++)
  {
    // Check karo ki character alphabet hai ya nahi
    if ((s->buffer[i] >= 'A' && s->buffer[i] <= 'Z') ||
        (s->buffer[i] >= 'a' && s->buffer[i] <= 'z'))
    {

      // 32 ke saath XOR karne se Upper -> Lower aur Lower -> Upper ek hi line mein ho jata hai
      s->buffer[i] ^= 32;
    }
  }
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko test karne ke liye)
// =========================================================================
int main()
{
  String s;
  cout << "String ki length enter karein: ";
  cin >> s.size;

  // +1 extra space null terminator ('\0') ke liye zaroori hai
  s.buffer = new char[s.size + 1];

  cout << "String enter karein: ";
  cin >> s.buffer;

  // 1. Brute Force Test
  changeCaseBrute(&s);
  cout << "\n1. Brute Force ke baad : " << s.buffer << endl;

  // 2. Better Approach Test (Wapas original case mein toggle hoga)
  changeCaseBetter(&s);
  cout << "2. Better ke baad      : " << s.buffer << endl;

  // 3. Best Bitwise Approach Test (Phir se toggle hoga)
  changeCaseBest(&s);
  cout << "3. Best (XOR) ke baad  : " << s.buffer << endl;

  // Heap memory ko clean karna mat bhulna
  delete[] s.buffer;

  return 0;
}
