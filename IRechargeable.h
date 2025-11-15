#pragma once
#include<iostream>
using namespace std;
class IRechargeable
{
public:
    virtual void recharger() = 0;
    virtual ~IRechargeable() {}
};

