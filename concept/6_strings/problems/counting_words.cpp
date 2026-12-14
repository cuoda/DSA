#include <iostream>
#include <string>
#include <vector>  // Brute force mein saare words store karne ke liye
#include <sstream> // Average/Better approach mein stringstream ke liye
#include <cctype>  // isspace() check ke liye

using namespace std;

// Custom String structure
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (Saare Words ko Extract Karke Vector Mein Store Karna)
// Time Complexity: O(N) -> poori string traverse karke substrings banate hain
// Space Complexity: O(N) -> saare words ko vector<string> mein store karne ke liye
// =========================================================================
int countWordsBrute(String *s)
{
  vector<string> words;
  string currentWord = "";

  for (int i = 0; i < s->size; i++)
  {
    // Agar space nahi hai, toh character ko currentWord mein jodte jao
    if (!isspace(static_cast<unsigned char>(s->buffer[i])))
    {
      currentWord += s->buffer[i];
    }
    // Agar space mila aur currentWord khaali nahi hai, toh ek word complete ho gaya
    else if (!currentWord.empty())
    {
      words.push_back(currentWord);
      currentWord = ""; // Agle word ke liye reset karo
    }
  }

  // Loop khatam hone ke baad agar aakhiri word bacha hai, toh usse bhi add karo
  if (!currentWord.empty())
  {
    words.push_back(currentWord);
  }

  // Vector ka size hi total words ka count hai
  return words.size();
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (std::stringstream ka Use)
// Time Complexity: O(N) -> stream parsing linear time leti hai
// Space Complexity: O(N) -> buffer se std::string copy banne ki wajah se
// =========================================================================
int countWordsBetter(String *s)
{
  // Buffer ko std::string mein daal kar stringstream banao
  string str(s->buffer, s->size);
  stringstream ss(str);

  string word;
  int count = 0;

  // '>>' operator automatically saare spaces, tabs, aur newlines ko skip karke
  // ek-ek word nikalta hai
  while (ss >> word)
  {
    count++;
  }

  return count;
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Single-Pass State Flag - Jo aapne likha hai)
// Time Complexity: O(N) -> sirf ek baar character-by-character scan
// Space Complexity: O(1) -> zero extra memory (sirf 2 variables: count aur inWord)
// =========================================================================
int Count(String *s)
{
  int count = 0;
  bool inWord = false; // Track karta hai ki abhi hum kisi word ke andar hain ya nahi

  for (int i = 0; i < s->size; i++)
  {
    // Agar non-space character mila aur hum pehle word mein nahi the -> Naya word shuru!
    if (!isspace(static_cast<unsigned char>(s->buffer[i])) && !inWord)
    {
      count++;
      inWord = true;
    }
    // Agar whitespace (' ', '\t', '\n') mila -> Word khatam ho gaya
    else if (isspace(static_cast<unsigned char>(s->buffer[i])))
    {
      inWord = false;
    }
  }

  return count;
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  String s;

  cout << "String ki maximum length enter karein: ";
  cin >> s.size;

  // +1 null terminator ('\0') ke liye
  s.buffer = new char[s.size + 1];

  cout << "Sentence enter karein: ";
  cin.ignore(); // Piche bache newline character ko clear karne ke liye
  cin.getline(s.buffer, s.size + 1);

  cout << "\n1. Brute Force (Vector Split) : " << countWordsBrute(&s) << endl;
  cout << "2. Better (stringstream)      : " << countWordsBetter(&s) << endl;
  cout << "3. Best (State Flag - O(1))   : " << Count(&s) << endl;

  // Heap memory clean karna mat bhulna
  delete[] s.buffer;

  return 0;
}
