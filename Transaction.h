#include <string>

struct Transaction {
  std::string  date;
  std::string  cnum_tid;     // format: <4 digit card number>_<4 digit transaction ID>
  std::string  bank_name;    // could be acronym too
  std::string  description;
  int     category;
  float   amount;
};

enum CATEGORIES {COFFEE, FOOD, TECH, BOOK, RENT, TRANSPORT};
