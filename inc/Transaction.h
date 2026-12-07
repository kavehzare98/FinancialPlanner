#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>

struct Transaction {
  std::string  date;
  std::string  cnum_tid;     // format: <4 digit card number>_<4 digit transaction ID>
  std::string  bank_name;    // could be acronym too
  std::string  description;
  int          category;
  float        amount;
};

struct Transaction_CapitalOne {
  std::string Transaction_Date;
  std::string Posted_Date;
  std::string Card_No;
  std::string Description;
  std::string Category;
  std::string Debit;
  std::string Credit;
};

enum CATEGORIES {COFFEE, FOOD, TECH, BOOK, RENT, TRANSPORT};
#endif
