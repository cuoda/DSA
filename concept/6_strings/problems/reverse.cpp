#include <iostream>
#include <cstring> // strcpy() ke liye
#include <stack>   // Better approach mein stack use karne ke liye

using namespace std;

// Custom String structure
struct String
{
  char *buffer;
  int size;
};

// =========================================================================
// 1. BRUTE FORCE APPROACH (Extra Temporary Array Bana Kar Copy Karna)
// Time Complexity: O(N) -> string ko reverse copy karne aur wapas likhne mein
// Space Complexity: O(N) -> extra temporary char array heap par allocate hua hai
// =========================================================================
void reverseBrute(String *s)
{
  // Ek naya temporary array banao reversed characters rakhne ke liye (+1 '\0' ke liye)
  char *temp = new char[s->size + 1];

  // Original string ko peeche se aage tak 'temp' mein store karo
  for (int i = 0; i < s->size; i++)
  {
    temp[i] = s->buffer[s->size - 1 - i];
  }
  temp[s->size] = '\0'; // Null terminator lagao

  // Ab 'temp' ka reversed data wapas original buffer mein copy kar do
  for (int i = 0; i < s->size; i++)
  {
    s->buffer[i] = temp[i];
  }

  // Extra heap memory ko free karna zaroori hai
  delete[] temp;
}

// =========================================================================
// 2. AVERAGE / BETTER APPROACH (Stack Data Structure ka Use - LIFO)
// Time Complexity: O(N) -> N elements push aur N elements pop ho rahe hain
// Space Complexity: O(N) -> stack mein saare N characters store karne ke liye
// =========================================================================
void reverseBetter(String *s)
{
  stack<char> st;

  // Saare characters ko ek-ek karke stack mein push karo
  for (int i = 0; i < s->size; i++)
  {
    st.push(s->buffer[i]);
  }

  // Stack LIFO (Last-In, First-Out) hota hai, toh pop karne par reverse order milega
  for (int i = 0; i < s->size; i++)
  {
    s->buffer[i] = st.top();
    st.pop();
  }
}

// =========================================================================
// 3. BEST / OPTIMAL APPROACH (Two-Pointer In-Place Swapping - Jo aapne likha hai)
// Time Complexity: O(N) -> sirf N/2 swaps lagte hain (sabse fast)
// Space Complexity: O(1) -> zero extra memory (sirf ek 'temp' char variable)
// =========================================================================
void reverseBest(String *s)
{
  int start = 0;
  int end = s->size - 1;

  // Jab tak start aur end pointers beech mein nahi milte, characters swap karte raho
  while (start < end)
  {
    char temp = s->buffer[start];
    s->buffer[start] = s->buffer[end];
    s->buffer[end] = temp;

    start++; // Aage badho
    end--;   // Peeche aao
  }
}

// =========================================================================
// MAIN FUNCTION (Teeno approaches ko ek saath test karne ke liye)
// =========================================================================
int main()
{
  String s;
  s.size = 5;
  s.buffer = new char[s.size + 1];
  strcpy(s.buffer, "Hello"); // Initial string "Hello"

  cout << "Original String         : " << s.buffer << endl;
  cout << "------------------------------------------\n";

  // 1. Brute Force Test ("Hello" -> "olleH")
  reverseBrute(&s);
  cout << "1. Brute Force (Array)  : " << s.buffer << endl;

  // 2. Better Approach Test ("olleH" -> "Hello")
  reverseBetter(&s);
  cout << "2. Better (Stack)       : " << s.buffer << endl;

  // 3. Best Approach Test ("Hello" -> "olleH")
  reverseBest(&s);
  cout << "3. Best (Two-Pointer)   : " << s.buffer << endl;

  // Heap memory clean karna mat bhulna
  delete[] s.buffer;

  return 0;
}
