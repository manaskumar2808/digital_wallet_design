#ifndef IPAYMENT_HPP
#define IPAYMENT_HPP

#include <string>
using namespace std;

class IPayment {
protected:
    string id;
public:
    virtual void pay(double amount) = 0;
};

#endif