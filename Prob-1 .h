#include<string>
class Name {
private:
    string firstName;
    string middleName;
    string lastName;

public:
    Name();
   void print();

    Name(const string& first, char middle, const string& last);
    Name(const string& first, const string& middle, const string& last);
    Name(const Name& other);
    Name& operator=(const Name& other);

    ~Name();
 print() const;
};
