#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 6.1(rec)/laba 6.1(rec)/laba 6.1(rec).cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61rec
{
	TEST_CLASS(UnitTest61rec)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			// Створюємо тестовий масив
			int r[] = { -4, -3, 0, 5, 8, -2 };
			const int size = 6;

			// Очікування:
			// -4 (парне ≤0), 0 (парне ≤0), -2 (парне ≤0)
			// Кількість = 3
			// Сума = -4 + 0 + (-2) = -6

			int count = Count(r, size);
			int sum = Sum(r, size, 0);

			Assert::AreEqual(3, count);
			Assert::AreEqual(-6, sum);

			// Перевірка Replace()
			Replace(r, size, 0);

			// Після заміни має бути: {0, -3, 0, 5, 8, 0}
			int expected[] = { 0, -3, 0, 5, 8, 0 };

			for (int i = 0; i < size; i++)
			{
				Assert::AreEqual(expected[i], r[i]);
			}
		}
	};
}
