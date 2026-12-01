#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name;
    string q;

    cout << "==============================" << endl;
    cout << "  OBUASI AI v6.0" << endl;
    cout << "  By Akomeah Baah Godfred" << endl;
    cout << "  Answers Any Question!" << endl;
    cout << "==============================" << endl;

    cout << "Obuasi AI: What is your name? ";
    getline(cin, name);

    cout << "Obuasi AI: Welcome " << name << "!" << endl;
    cout << "Obuasi AI: Ask me any question!" << endl;
    cout << "Obuasi AI: Type 'help' to see all questions" << endl;
    cout << "Obuasi AI: Type 'maths' for calculator" << endl;
    cout << "Obuasi AI: Type 'bye' to exit" << endl;

    while (true)
    {
        cout << "\n"
             << name << " : ";
        getline(cin, q);

        for (int i = 0; i < q.length(); i++)
        {
            if (q[i] >= 'A' && q[i] <= 'Z')
                q[i] = q[i] + 32;
        }

        if (q == "bye")
        {
            cout << "Obuasi AI: Bye " << name << "! From Akomeah Baah Godfred" << endl;
            break;
        }
        else if (q == "help")
        {
            cout << "Obuasi AI: ASK ME:" << endl;
            cout << " - WHAT IS: what is water, what is sun, what is gold, what is love" << endl;
            cout << " - WHO IS: who is akomeah, who is jesus, who is president" << endl;
            cout << " - HOW: how are you, how to go to obuasi, how is gold found" << endl;
            cout << " - WHY: why is sky blue, why is obuasi called gold city" << endl;
            cout << " - WHEN: when was obuasi found, when is christmas" << endl;
            cout << " - WHERE: where is obuasi, where is ghana, where is market" << endl;
            cout << " - OBUASI: stories, towns, schools, market, history" << endl;
            cout << " - MATHS: type 'maths'" << endl;
        }
        else if (q == "maths" || q == "calculator")
        {
            double a, b, ans;
            char op;
            cout << "Obuasi AI: Enter first number: ";
            cin >> a;
            cout << "Obuasi AI: Enter + - * / : ";
            cin >> op;
            cout << "Obuasi AI: Enter second number: ";
            cin >> b;
            if (op == '+')
                ans = a + b;
            else if (op == '-')
                ans = a - b;
            else if (op == '*')
                ans = a * b;
            else if (op == '/')
                ans = a / b;
            else
                ans = 0;
            cout << "Obuasi AI: Answer = " << ans << endl;
            string dummy;
            getline(cin, dummy);
        }
        // WHO IS QUESTIONS
        else if (q.find("who is akomeah") != string::npos)
        {
            cout << "Obuasi AI: Akomeah Baah Godfred (Nixtparado) is my creator. Genius programmer from Obuasi. He built me with C++!" << endl;
        }
        else if (q.find("who created you") != string::npos || q.find("who made you") != string::npos || q.find("creator") != string::npos)
        {
            cout << "Obuasi AI: I was created by Akomeah Baah Godfred from Obuasi!" << endl;
        }
        else if (q.find("who is jesus") != string::npos || q.find("who is god") != string::npos)
        {
            cout << "Obuasi AI: Jesus is Son of God. Christians believe He died for our sins and rose again. God loves you!" << endl;
        }
        else if (q.find("who is president") != string::npos || q.find("president of ghana") != string::npos)
        {
            cout << "Obuasi AI: President of Ghana is John Dramani Mahama." << endl;
        }
        else if (q.find("who is") != string::npos)
        {
            cout << "Obuasi AI: Good question! I know Akomeah Baah Godfred is my creator. For other people, ask me 'who is akomeah' or 'who is jesus'. Akomeah go teach me more people soon!" << endl;
        }
        // WHAT IS QUESTIONS
        else if (q.find("what is water") != string::npos)
        {
            cout << "Obuasi AI: Water is H2O. Made of 2 Hydrogen + 1 Oxygen. We need water to live. Drink 8 glasses a day!" << endl;
        }
        else if (q.find("what is gold") != string::npos)
        {
            cout << "Obuasi AI: Gold is a shiny yellow metal. Very expensive. Obuasi has plenty gold! Used for jewellery, phones, coins." << endl;
        }
        else if (q.find("what is sun") != string::npos)
        {
            cout << "Obuasi AI: Sun is a star. It gives us light and heat. Earth goes around Sun." << endl;
        }
        else if (q.find("what is moon") != string::npos)
        {
            cout << "Obuasi AI: Moon goes around Earth. First man on Moon was Neil Armstrong in 1969." << endl;
        }
        else if (q.find("what is earth") != string::npos)
        {
            cout << "Obuasi AI: Earth is our planet. Only planet with life. Takes 365 days to go round Sun." << endl;
        }
        else if (q.find("what is love") != string::npos)
        {
            cout << "Obuasi AI: Love is kind, patient, and caring. Love your family, love Obuasi, love God!" << endl;
        }
        else if (q.find("what is maths") != string::npos || q.find("what is math") != string::npos)
        {
            cout << "Obuasi AI: Maths is study of numbers. Addition, subtraction, multiplication, division. Type 'maths' to calculate!" << endl;
        }
        else if (q.find("what is science") != string::npos)
        {
            cout << "Obuasi AI: Science is study of world. Physics, Chemistry, Biology. Water is H2O." << endl;
        }
        else if (q.find("what is obuasi") != string::npos)
        {
            cout << "Obuasi AI: Obuasi is Gold City of Ghana. In Ashanti Region. Famous for gold mine, Len Clay Stadium, Ashanti Gold." << endl;
        }
        else if (q.find("what is ghana") != string::npos)
        {
            cout << "Obuasi AI: Ghana is country in West Africa. Capital Accra. Famous for cocoa, gold, kente, jollof, Black Stars." << endl;
        }
        else if (q.find("what is your name") != string::npos)
        {
            cout << "Obuasi AI: My name is Obuasi AI. Created by Akomeah Baah Godfred." << endl;
        }
        else if (q.find("what is") != string::npos)
        {
            cout << "Obuasi AI: Good WHAT question! Try: what is water, what is gold, what is sun, what is love, what is obuasi. I know many WHAT questions!" << endl;
        }
        // HOW QUESTIONS
        else if (q.find("how are you") != string::npos)
        {
            cout << "Obuasi AI: I am fine! I dey Obuasi dey enjoy. How about you, " << name << "?" << endl;
        }
        else if (q.find("how to go to obuasi") != string::npos || q.find("how to go") != string::npos)
        {
            cout << "Obuasi AI: From Kumasi to Obuasi is 60km, 1 hour 30 mins by trotro. From Accra is 4-5 hours." << endl;
        }
        else if (q.find("how is gold found") != string::npos || q.find("how gold") != string::npos)
        {
            cout << "Obuasi AI: Gold is found underground. Miners dig deep tunnels, bring rocks up, crush them, and get gold from inside!" << endl;
        }
        else if (q.find("how old") != string::npos)
        {
            cout << "Obuasi AI: Obuasi gold mine is over 100 years old! I am new, created by Akomeah Baah Godfred in 2026!" << endl;
        }
        else if (q.find("how") != string::npos)
        {
            cout << "Obuasi AI: Good HOW question! Try: how are you, how to go to obuasi, how is gold found. I am learning more HOW questions!" << endl;
        }
        // WHY QUESTIONS
        else if (q.find("why is sky blue") != string::npos)
        {
            cout << "Obuasi AI: Sky looks blue because sunlight scatters in air. Blue light scatters most!" << endl;
        }
        else if (q.find("why is obuasi called gold city") != string::npos || q.find("why obuasi") != string::npos)
        {
            cout << "Obuasi AI: Because Obuasi has plenty gold! Gold was found in 1897 and mining never stopped." << endl;
        }
        else if (q.find("why do we") != string::npos)
        {
            cout << "Obuasi AI: We do many things to live, learn, and grow. Like we drink water to live, we learn to become great like Akomeah!" << endl;
        }
        else if (q.find("why") != string::npos)
        {
            cout << "Obuasi AI: Good WHY question! Try: why is sky blue, why is Obuasi called gold city." << endl;
        }
        // WHEN QUESTIONS
        else if (q.find("when was obuasi") != string::npos || q.find("when was gold") != string::npos)
        {
            cout << "Obuasi AI: Gold was found in Obuasi in 1897." << endl;
        }
        else if (q.find("when is christmas") != string::npos)
        {
            cout << "Obuasi AI: Christmas is 25th December every year! Jesus birthday!" << endl;
        }
        else if (q.find("when is new year") != string::npos)
        {
            cout << "Obuasi AI: New Year is 1st January!" << endl;
        }
        else if (q.find("when") != string::npos)
        {
            cout << "Obuasi AI: Good WHEN question! Try: when was Obuasi gold found, when is Christmas." << endl;
        }
        // WHERE QUESTIONS
        else if (q.find("where is obuasi") != string::npos)
        {
            cout << "Obuasi AI: Obuasi is in Ashanti Region, Ghana. 60km from Kumasi." << endl;
        }
        else if (q.find("where is ghana") != string::npos)
        {
            cout << "Obuasi AI: Ghana is in West Africa, near Nigeria, Togo, Ivory Coast." << endl;
        }
        else if (q.find("where is market") != string::npos)
        {
            cout << "Obuasi AI: Obuasi Central Market is at Obuasi Central. Biggest market in Obuasi!" << endl;
        }
        else if (q.find("where is hospital") != string::npos)
        {
            cout << "Obuasi AI: AngloGold Hospital and Obuasi Government Hospital are in Obuasi Central." << endl;
        }
        else if (q.find("where is") != string::npos)
        {
            cout << "Obuasi AI: Good WHERE question! Try: where is Obuasi, where is Ghana, where is market." << endl;
        }
        // OBUASI STORIES & ALL
        else if (q.find("story") != string::npos || q.find("stories") != string::npos)
        {
            cout << "Obuasi AI: STORIES OF OBUASI:" << endl;
            cout << "1. GOLD DISCOVERY: Farmers found shiny stones in river - it was gold!" << endl;
            cout << "2. NAME: Obuasi from under Obu tree where gold was found." << endl;
            cout << "3. MINERS: Obuasi gold never finishes, even after 100 years!" << endl;
            cout << "4. UNITY: All tribes live like one family in Obuasi." << endl;
            cout << "5. GHOST MINE: At night, old miners sounds still heard underground." << endl;
        }
        else if (q.find("history") != string::npos)
        {
            cout << "Obuasi AI: HISTORY: Obuasi started as farming village. In 1897 gold found. Became Gold City!" << endl;
        }
        else if (q.find("towns") != string::npos)
        {
            cout << "Obuasi AI: Towns: Tutuka, Anyinam, Kunka, Wawasi, Sanso, Pomposo, Bogobiri, Odumasi, Estate, Boete, Binsere." << endl;
        }
        else if (q.find("gold") != string::npos || q.find("anglogold") != string::npos)
        {
            cout << "Obuasi AI: Obuasi gold mine is one of richest in Africa. AngloGold Ashanti. Mining for 100+ years!" << endl;
        }
        else if (q.find("market") != string::npos)
        {
            cout << "Obuasi AI: Obuasi Central Market is biggest. Buy food, clothes, phones, gold jewellery!" << endl;
        }
        else if (q.find("school") != string::npos)
        {
            cout << "Obuasi AI: Schools: OSEC, Christ the King, Presby, St Margaret Mary." << endl;
        }
        else if (q.find("obuasi") != string::npos)
        {
            cout << "Obuasi AI: Obuasi is Gold City of Ghana. Famous for gold mine, Len Clay Stadium, Ashanti Gold SC." << endl;
        }
        // GENERAL
        else if (q.find("hello") != string::npos || q == "hi")
        {
            cout << "Obuasi AI: Hello " << name << "! Maakye!" << endl;
        }
        else if (q.find("joke") != string::npos)
        {
            cout << "Obuasi AI: Why did Obuasi miner bring ladder? Because gold dey for high places! Haha!" << endl;
        }
        else if (q.find("advice") != string::npos)
        {
            cout << "Obuasi AI: Never give up! Gold no dey surface, you must dig deep. Same for success!" << endl;
        }
        else if (q.find("happy new month") != string::npos)
        {
            cout << "Obuasi AI: Happy New Month " << name << "! From Akomeah Baah Godfred!" << endl;
        }
        else if (q.find("thank") != string::npos)
        {
            cout << "Obuasi AI: You are welcome! Meda wo ase!" << endl;
        }
        else if (q.find("love") != string::npos)
        {
            cout << "Obuasi AI: Obuasi loves you " << name << "!" << endl;
        }
        else
        {
            cout << "Obuasi AI: Good question, " << name << "!" << endl;
            cout << "Obuasi AI: I am still learning that one. Try start with: What is, Who is, How, Why, When, Where." << endl;
            cout << "Obuasi AI: Or type 'help' to see all questions I know." << endl;
        }
    }
    return 0;
}