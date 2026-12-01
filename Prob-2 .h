#include <string>
class TitledName
{
   private:
    string firstTitledName;
    string middleSecondTitledName;
    string lastTitledName;

public:
   TitledName();
   void print();

  TitledName(const string& first, char middle, const string& last);
  TitledName(const string& first, const string& middle, const string& last);
   TitledName(const TitledName& other);
   TitledName& operator=(const TitledName& other);

    ~TitledName();
    void print() const;


TitledName::Name() 
};
