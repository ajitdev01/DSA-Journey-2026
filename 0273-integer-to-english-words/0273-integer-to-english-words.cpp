
class Solution {
public:
    const vector<string> ones = {
        "", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"
    };

    const vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    const vector<string> scales = {
        "", "Thousand", "Million", "Billion"
    };

    string threeDig(int num) {
        string ans;

        if (num >= 100) {
            ans += ones[num / 100] + " Hundred";
            num %= 100;

            if (num) ans += " ";
        }

        if (num >= 20) {
            ans += tens[num / 10];
            num %= 10;

            if (num) ans += " " + ones[num];
        }
        else if (num > 0) {
            ans += ones[num];
        }

        return ans;
    }

    string numberToWords(int num) {
        if (num == 0) return "Zero";

        string ans;
        int i = 0;

        while (num > 0) {
            int chunk = num % 1000;

            if (chunk) {
                string part = threeDig(chunk);

                if (i > 0)
                    part += " " + scales[i];

                if (ans.empty())
                    ans = part;
                else
                    ans = part + " " + ans;
            }

            num /= 1000;
            i++;
        }

        return ans;
    }
};
