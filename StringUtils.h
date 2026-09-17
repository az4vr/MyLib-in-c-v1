#pragma once

#include <iostream>
using namespace std;

namespace StringUtils 
{
	string UpperAllstring(string Name)
	{
		bool IsFirstLetter = true;
		for (int i = 0;i < Name.length();i++)
		{
			Name[i] = tolower(Name[i]);
		}
		return Name;
	}
	string LowerAllString(string Name)
	{
		bool IsFirstLetter = true;
		for (int i = 0;i < Name.length();i++)
		{
			Name[i] = toupper(Name[i]);
		}
		return Name;
	}
}
