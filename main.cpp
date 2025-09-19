#include "include/replace.h"
#include <iostream>

int main() {
  std::string text = "AbcAbcAbbbbAbsbss";
  char a = 'A', b = 'X';
  int n{2};
  std::string newText = replaceSubstring(text, a, b, n);
  std::cout << text << std::endl << newText << std::endl;
}
