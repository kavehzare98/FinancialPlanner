#include "utilities.h"

std::string get_str_category(int category)
{
  std::string str_category;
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
