#include <iostream>

#include <string>

using namespace std;

 

namespace analyzer {

    void countlength(string sr) {

        cout << "String Length: " << sr.length() << endl;

    }

 

    void iscount(string sr) {

        int count = 0;

        for (int i = 0; i + 1 < sr.length(); i++) {

            if (sr[i] == 'i' && sr[i + 1] == 's') {

                count++;

            }

        }

        cout << "is counter = " << count << endl;

    }

 

    void lettercounter(string sr) {

        int vowel = 0;

        int consonant = 0;

        int digits = 0;

        int punctuation = 0;

       

        for (int i = 0; i < sr.length(); i++) {

            char q = sr[i];

            if (q >= '0' && q <= '9') {

                digits++;

            }

            else if (q == ':' || q == ',' || q == '?' || q == ';' || q == '!' || q == '&' || q == '.') {

                punctuation++;

            }

            else if ((q >= 'a' && q <= 'z') || (q >= 'A' && q <= 'Z')) {

                char low = q;

                if (low >= 'A' && low <= 'Z') {

                    low += 32;

                }

                if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u') {

                    vowel++;

                } else {

                    consonant++;

                }

            }

        }

        cout << "no. of vowels = " << vowel << endl;

        cout << "no. of digits = " << digits << endl;

        cout << "no. of consonants = " << consonant << endl;

        cout << "no. of punctuations = " << punctuation << endl;

    }

 

    void upper(string sr) {

        string upp = "";

        for (int i = 0; i < sr.length(); i++) {

            char q = sr[i];

            if (q >= 'a' && q <= 'z') {

                q -= 32;

            }

            upp += q;

        }

        cout << "uppercase: " << upp << endl;

    }

 

    void encrypt(string sr) {

        string encr = "";

        for (int i = 0; i < sr.length(); i++) {

            char q = sr[i];

            if (q == ':' || q == ',' || q == '?' || q == ';' || q == '!' || q == '&' || q == '.') {

                continue;

            }

            else if (q == 'a' || q == 'A') {

                encr += '@';

            }

            else if (q == 'o' || q == 'O') {

                encr += '&';

            }

            else {

                encr += q;

            }

        }

        cout << "encrypted sentence: " << encr << endl;

    }

}

 

int main() {

    string sentence;

    cout << "Enter: ";

    getline(cin, sentence);

    cout << endl;

 

    analyzer::countlength(sentence);

    analyzer::iscount(sentence);

    analyzer::lettercounter(sentence);

    analyzer::upper(sentence);

    analyzer::encrypt(sentence);

   

    return 0;

} 
