#include "../include/replace.h"

std::string replaceSubstring(std::string text, char oldVal, char newVal,
                             int n) {
  if (n <= 0) {
    return text;
  }
  int counter{0};
  for (size_t i = 0; i < text.length(); ++i) {
    if (text[i] == oldVal) {
      ++counter;
      if (counter % n == 0) {
        text[i] = newVal;
      }
    }
  }
  return text;
}