#pragma once
#include<iostream>
#include <iomanip>
#include<string>
#include <ctime>
#include "clsString.h"
#include <sstream>

using namespace std;

class clsDate
{

private:

	short _Day = 1;
	short _Month = 1;
	short _Year = 1900;

public:

	clsDate()
	{
		time_t t = time(0);
		tm now;
		memset(&now, 0, sizeof(tm)); // Initialize all bytes of now_struct to zero

		
		if (localtime_s(&now, &t) == 0)
		{
			_Day = now.tm_mday;
			_Month = now.tm_mon + 1; 
			_Year = now.tm_year + 1900; 
		}
		else
		{
			_Day = 1;
			_Month = 1;
			_Year = 1900;
			cerr << "Error getting local time." << endl;
		}
		_Day = now.tm_mday;
		_Month = now.tm_mon + 1;
		_Year = now.tm_year + 1900;
	}

	clsDate(string sDate)
	{

		vector <string> vDate;
		vDate = clsString::Split(sDate, "/");

		_Day = stoi(vDate[0]);
		_Month = stoi(vDate[1]);
		_Year = stoi(vDate[2]);

	}

	clsDate(short Day, short Month, short Year)
	{

		_Day = Day;
		_Month = Month;
		_Year = Year;
	}

	clsDate(short DateOrderInYear, short Year)
	{
		//This will construct a date by date order in year
		clsDate Date1 = GetDateFromDayOrderInYear(DateOrderInYear, Year);
		_Day = Date1.Day;
		_Month = Date1.Month;
		_Year = Date1.Year;
	}

	void SetDay(short Day) {
		_Day = Day;
	}

	short GetDay() {
		return _Day;
	}
	__declspec(property(get = GetDay, put = SetDay)) short Day;

	void SetMonth(short Month) {
		_Month = Month;
	}

	short GetMonth() {
		return _Month;
	}
	__declspec(property(get = GetMonth, put = SetMonth)) short Month;


	void SetYear(short Year) {
		_Year = Year;
	}

	short GetYear() {
		return _Year;
	}
	__declspec(property(get = GetYear, put = SetYear)) short Year;

	void Print()
	{
		cout << DateToString() << endl;
	}

	static clsDate GetSystemDate();

	static string GetSystemDateAndTime();
	
	static	bool IsValidDate(clsDate Date);

	bool IsValid();

	static string DateToString(clsDate Date);

	string DateToString();

	static bool isLeapYear(short Year);

	bool isLeapYear();

	static short NumberOfDaysInAYear(short Year);

	short NumberOfDaysInAYear();

	static short NumberOfHoursInAYear(short Year);

	short NumberOfHoursInAYear();

	static int NumberOfMinutesInAYear(short Year);

	int NumberOfMinutesInAYear();

	static int NumberOfSecondsInAYear(short Year);

	int NumberOfSecondsInAYear();

	static short NumberOfDaysInAMonth(short Month, short Year);

	short NumberOfDaysInAMonth();

	static short NumberOfHoursInAMonth(short Month, short Year);

	short NumberOfHoursInAMonth();

	static int NumberOfMinutesInAMonth(short Month, short Year);

	int NumberOfMinutesInAMonth();

	static int NumberOfSecondsInAMonth(short Month, short Year);

	int NumberOfSecondsInAMonth();

	static short DayOfWeekOrder(short Day, short Month, short Year);

	short DayOfWeekOrder();

	static string DayShortName(short DayOfWeekOrder);

	static string DayShortName(short Day, short Month, short Year);

	string DayShortName();

	static string MonthShortName(short MonthNumber);

	string MonthShortName();

	static void PrintMonthCalendar(short Month, short Year);

	void PrintMonthCalendar();

	static void PrintYearCalendar(int Year);

	void PrintYearCalendar();

	static short DaysFromTheBeginingOfTheYear(short Day, short Month, short Year);

	short DaysFromTheBeginingOfTheYear();

	static clsDate GetDateFromDayOrderInYear(short DateOrderInYear, short Year);

	void AddDays(short Days);

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2);

	bool IsDateBeforeDate2(clsDate Date2);

	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2);

	bool IsDateEqualDate2(clsDate Date2);

	static bool IsLastDayInMonth(clsDate Date);

	bool IsLastDayInMonth();

	static bool IsLastMonthInYear(short Month);

	static clsDate AddOneDay(clsDate Date);

	void AddOneDay();

	static void  SwapDates(clsDate& Date1, clsDate& Date2);

	static int GetDifferenceInDays(clsDate Date1, clsDate Date2, bool IncludeEndDay = false);

	int GetDifferenceInDays(clsDate Date2, bool IncludeEndDay = false);

	static short CalculateMyAgeInDays(clsDate DateOfBirth);
	//above no need to have nonstatic function for the object because it does not depend on any data from it.
	static clsDate IncreaseDateByOneWeek(clsDate& Date);

	void IncreaseDateByOneWeek();

	clsDate IncreaseDateByXWeeks(short Weeks, clsDate& Date);

	void IncreaseDateByXWeeks(short Weeks);

	clsDate IncreaseDateByOneMonth(clsDate& Date);

	void IncreaseDateByOneMonth();

	clsDate IncreaseDateByXDays(short Days, clsDate& Date);

	void IncreaseDateByXDays(short Days);

	clsDate IncreaseDateByXMonths(short Months, clsDate& Date);

	void IncreaseDateByXMonths(short Months);

	static clsDate IncreaseDateByOneYear(clsDate& Date);

	void IncreaseDateByOneYear();

	clsDate IncreaseDateByXYears(short Years, clsDate& Date);

	void IncreaseDateByXYears(short Years);

	clsDate IncreaseDateByOneDecade(clsDate& Date);

	void IncreaseDateByOneDecade();

	clsDate IncreaseDateByXDecades(short Decade, clsDate& Date);

	void IncreaseDateByXDecades(short Decade);

	clsDate IncreaseDateByOneCentury(clsDate& Date);

	void IncreaseDateByOneCentury();

	clsDate IncreaseDateByOneMillennium(clsDate& Date);

	clsDate IncreaseDateByOneMillennium();

	static clsDate DecreaseDateByOneDay(clsDate Date);

	void DecreaseDateByOneDay();

	static clsDate DecreaseDateByOneWeek(clsDate& Date);

	void DecreaseDateByOneWeek();

	static clsDate DecreaseDateByXWeeks(short Weeks, clsDate& Date);

	void DecreaseDateByXWeeks(short Weeks);

	static clsDate DecreaseDateByOneMonth(clsDate& Date);

	void DecreaseDateByOneMonth();

	static clsDate DecreaseDateByXDays(short Days, clsDate& Date);

	void DecreaseDateByXDays(short Days);

	static clsDate DecreaseDateByXMonths(short Months, clsDate& Date);

	void DecreaseDateByXMonths(short Months);

	static clsDate DecreaseDateByOneYear(clsDate& Date);

	void DecreaseDateByOneYear();

	static clsDate DecreaseDateByXYears(short Years, clsDate& Date);

	void DecreaseDateByXYears(short Years);

	static clsDate DecreaseDateByOneDecade(clsDate& Date);

	void DecreaseDateByOneDecade();

	static clsDate DecreaseDateByXDecades(short Decades, clsDate& Date);

	void DecreaseDateByXDecades(short Decades);

	static clsDate DecreaseDateByOneCentury(clsDate& Date);

	void DecreaseDateByOneCentury();

	static clsDate DecreaseDateByOneMillennium(clsDate& Date);

	void DecreaseDateByOneMillennium();


	static short IsEndOfWeek(clsDate Date);

	short IsEndOfWeek();

	static bool IsWeekEnd(clsDate Date);

	bool IsWeekEnd();

	static bool IsBusinessDay(clsDate Date);

	bool IsBusinessDay();

	static short DaysUntilTheEndOfWeek(clsDate Date);

	short DaysUntilTheEndOfWeek();

	static short DaysUntilTheEndOfMonth(clsDate Date1);

	short DaysUntilTheEndOfMonth();

	static short DaysUntilTheEndOfYear(clsDate Date1);

	short DaysUntilTheEndOfYear();

	//i added this method to calculate business days between 2 days
	static short CalculateBusinessDays(clsDate DateFrom, clsDate DateTo);

	static short CalculateVacationDays(clsDate DateFrom, clsDate DateTo);
	//above method is eough , no need to have method for the object

	static clsDate CalculateVacationReturnDate(clsDate DateFrom, short VacationDays);

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2);

	bool IsDateAfterDate2(clsDate Date2);

	enum enDateCompare { Before = -1, Equal = 0, After = 1 };
	static enDateCompare CompareDates(clsDate Date1, clsDate Date2);

	enDateCompare CompareDates(clsDate Date2);



};