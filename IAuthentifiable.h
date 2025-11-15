#pragma once
#include<iostream>
using namespace std;
class IAuthentifiable
{
public:
	virtual bool authentifier() = 0;
	virtual ~IAuthentifiable() {}
};

