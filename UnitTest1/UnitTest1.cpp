#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_1.8/Date.h"
#include "../Lab_1.8/Payment.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Date_Init_Test)
		{
			Date d;
			d.Init(2024, 5, 10);

			Assert::AreEqual((unsigned)2024, d.getYear());
			Assert::AreEqual((unsigned)5, d.getMonth());
			Assert::AreEqual((unsigned)10, d.getDay());
		}

		TEST_METHOD(Date_LeapYear_Test)
		{
			Date d;
			d.Init(2024, 1, 1);

			Assert::IsTrue(d.isLeapYear());
		}

		TEST_METHOD(Date_DaysBetween_Test)
		{
			Date d1, d2;

			d1.Init(2024, 5, 10);
			d2.Init(2024, 5, 20);

			int days = d1.daysBetween(d2);

			Assert::AreEqual(10, days);
		}

		TEST_METHOD(Payment_Accrued_Test)
		{
			Date d;
			d.Init(2020, 1, 1);

			Payment p;
			p.Init("Test User", 1000, d, 10, 13, 20, 20);

			double accrued = p.calcAccrued();

			Assert::AreEqual(1100.0, accrued);
		}

		TEST_METHOD(Payment_Withheld_Test)
		{
			Date d;
			d.Init(2020, 1, 1);

			Payment p;
			p.Init("Test User", 1000, d, 10, 13, 20, 20);

			p.calcAccrued();
			double withheld = p.calcWithheld();

			Assert::IsTrue(withheld > 0);
		}

		TEST_METHOD(Payment_Net_Test)
		{
			Date d;
			d.Init(2020, 1, 1);

			Payment p;
			p.Init("Test User", 1000, d, 10, 13, 20, 20);

			p.calcAccrued();
			p.calcWithheld();

			double net = p.calcNet();

			Assert::IsTrue(net > 0);
		}

		TEST_METHOD(Payment_Experience_Test)
		{
			Date d;
			d.Init(2020, 1, 1);

			Payment p;
			p.Init("Test User", 1000, d, 10, 13, 20, 20);

			int exp = p.getExperience();

			Assert::IsTrue(exp >= 0);
		}
	};
}
