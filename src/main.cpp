#include <algorithm>
#include <format>
#include <iostream>
#include <vector>
#include <fstream>

#include "utilities.h"

using std::cout, std::cin, std::vector, std::string, std::format, std::ofstream, std::ifstream;

vector<string> tokenize(string raw_str);

int main()
{

  vector<Transaction> transactions;
  Transaction input;
  string bank_name;
  string card_number;
  string trans_id;
  string final_category;
  ofstream out_file;
  ifstream in_file;

  cout << "What's the name of the Bank for this statement?\t";
  cin >> bank_name;
  input.bank_name = bank_name;

  cout << "\nWhat are the last 4 digits of the card number?\t";
  cin >> card_number;

  cout << "\nPlease enter: date <MM/DD/YY>, transaction ID (last 4), description, category (see below), amount:\n"
       << "Categories: 0 (Coffee), 1 (Food), 2 (Tech), 3 (Book), 4 (Rent), 5 (Transport)\n";

  while (cin >> input.date >> trans_id >> input.description >> input.category
             >> input.amount) {
    input.cnum_tid = card_number + "_" + trans_id;
    transactions.push_back(input);

    cout << "----\n";
  }


  // Log to file
  out_file.open("logs/log.csv");

  out_file << "Date,Unique_ID,Description,Category,Amount\n";
  for (Transaction t : transactions) {
    final_category = get_str_category(t.category);

    out_file << t.bank_name << "," << t.date << "," << t.cnum_tid << ","
             << t.description << "," <<  final_category << "," << t.amount
             << '\n';
  }
  out_file.close();

  // Read from file
  in_file.open("data/capOne_2026-12-05_transactions.csv");

  // Store data, line by line in vector
  vector<string> CapitalOne_transactions;
  if (in_file.is_open()) {
    string line;
    while (std::getline(in_file, line)) {
      CapitalOne_transactions.push_back(line);
    }
  }
  else
    cout << "ERROR: Unable to open file!\n";
  in_file.close();

  // Store data, as individual tokens in a nested vector
  vector<vector<string>> CapitalOne_tokens;
  for (string trans : CapitalOne_transactions) {
    vector<string> tokens = tokenize(trans);
    CapitalOne_tokens.push_back(tokens);
  }

  // Let's validate that the nested vector worked:
  cout << "Transaction_Date" << " | " << "Posted_Date" << " | " << "Card_No"
       << " | " << "Description" << " | " << "Category" << " | " << "Debit"
       << " | " << "Credit";
  for (auto line : CapitalOne_tokens) {
    for (auto token : line)
      cout << token << "\t, ";
    cout << '\n';
  }

  return 0;
}

vector<string> tokenize(string raw_str)
{
  vector<string> tokens;
  string token = "";

  for (unsigned int i = 0; i <= raw_str.size(); i++) {
    if (raw_str[i] == ',') {
      tokens.push_back(token);
      token = "";
    } else if (raw_str[i] == '\0') {
      tokens.push_back(token);
    } else {
      token += raw_str[i];
    }
  }
  return tokens;
}
