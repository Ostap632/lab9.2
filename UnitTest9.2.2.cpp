#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest922
{
	TEST_CLASS(UnitTest922)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include <iostream>
#include <string>
#include <vector>
            using namespace std;

#define N 4
#define IS_ALPHA(c) (((c) >= 'A' && (c) <= 'Z') || ((c) >= 'a' && (c) <= 'z'))
#define IS_DIGIT(c) ((c) >= '0' && (c) <= '9')

            void processString(const string & s)
            {
                int firstDigit = -1;
                int firstAlpha = -1;
                vector<int> digits;

                for (char ch : s)
                {
                    if (IS_DIGIT(ch))
                    {
                        if (firstDigit == -1 && ch != '0')
                            firstDigit = ch - '0';
                        digits.push_back(ch - '0');
                    }
                    if (IS_ALPHA(ch))
                    {
                        if (firstAlpha == -1)
                            firstAlpha = (int)ch;
                    }
                }

                if (firstDigit == -1 || firstAlpha == -1)
                {
                    cout << "Error: required characters not found.\n";
                    return;
                }

                int rows = firstDigit;
                int cols = firstAlpha / N;
                if (cols <= 0) cols = 1;

                vector<int> mat(rows * cols);
                for (int i = 0; i < rows * cols; i++)
                {
                    if (i < (int)digits.size())
                        mat[i] = digits[i];
                    else
                        mat[i] = 0;
                }

                cout << "Matrix (" << rows << " x " << cols << "):\n";
                int k = 0;
                for (int r = 0; r < rows; r++)
                {
                    for (int c = 0; c < cols; c++)
                    {
                        cout << mat[k++];
                        if (c + 1 < cols) cout << " ";
                    }
                    cout << "\n";
                }
            }

            int main()
            {
                cout << "Processing string according to variant 12\n";

                string s;
                cout << "Enter a string:\n";
                getline(cin, s);

                processString(s);

                return 0;
            }
		}
	};
}
