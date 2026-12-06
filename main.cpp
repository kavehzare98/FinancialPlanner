#include <algorithm>
#include <format>
#include <iostream>
#include <vector>
#include <fstream>

using std::cout, std::cin, std::vector, std::string, std::format, std::ofstream, std::ifstream;

struct Transaction {
  string  date;
  string  cnum_tid;     // format: <4 digit card number>_<4 digit transaction ID>
  string  bank_name;    // could be acronym too
  string  description;
  int     category;
  float   amount;
};

enum CAT {COFFEE, FOOD, TECH, BOOK, RENT, TRANSPORT};

string get_str_category(int category);

int main()
{
  // Most basic things to do:
  //
  // 3. Git Tracking
  // 3. Add Makefile (from scratch)
  //
  // 3. Process and analyze the data (NEXT)
  //    a. sum trans
  //    b. sum by category
  //    c. sum by day
  //    d. metrics: average daily
  //
  // 4. Input validation
  // 5. Extensive testing

  // Manual Entry process for non-statement transactions

  // Data I care about: date, card_num (last 4), bank_name, trans_id, description, categori, amount
  //
  // Statements, get in CSV format, read, and process them
  // Input the processed data into a CSV of its own

  vector<Transaction> transactions;
  Transaction input;
  string bank_name;
  string card_number;
  string trans_id;
  string final_category;
  constexpr int desc_min = 15;
  ofstream out_file;
  ifstream in_file;

  cout << "What's the name of the Bank for this statement?\t";
  cin >> bank_name;
  input.bank_name = bank_name;

  cout << "\nWhat are the last 4 digits of the card number?\t";
  cin >> card_number;

  cout << "\nPlease enter: date <MM/DD/YY>, transaction ID (last 4), description, category (see below), amount:\n"
       << "Categories: 0 (Coffee), 1 (Food), 2 (Tech), 3 (Book), 4 (Rent), 5 (Transport)\n";

  while (cin >> input.date >> trans_id >> input.description >> input.category >> input.amount)
  {
    input.cnum_tid = card_number + "_" + trans_id;
    transactions.push_back(input);

    cout << "----\n";
  }


  // Log to file
  out_file.open("log.csv");

  out_file << "Date,Unique_ID,Description,Category,Amount\n";
  for (Transaction t : transactions)
  {
    final_category = get_str_category(t.category);

    out_file << t.bank_name << "," << t.date << "," << t.cnum_tid << "," << t.description << "," <<  final_category << "," << t.amount << '\n';
  }
  out_file.close();

  in_file.open("log.csv");

  if (in_file.is_open()) {
    string line;
    while (std::getline(in_file, line))
      cout << line;
  }
  else
    cout << "ERROR: Unable to open file!\n";




  return 0;
}

string get_str_category(int category)
{
  string str_category;
  switch (category)
  {
  case COFFEE:
    str_category = "Coffee";
    break;
  case FOOD:
    str_category = "Food";
    break;
  case TECH:
    str_category = "Tech";
    break;
  case BOOK:
    str_category = "Book";
    break;
  case RENT:
    str_category = "Rent";
    break;
  case TRANSPORT:
    str_category = "Transportation";
    break;
  default:
    str_category = "default";
    break;
  }
  return str_category;
}
