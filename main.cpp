#include <iostream>
#include <string>
#include <map> // STL
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    // some it step apple step step it boy stop
    map<string, int> words;

    string text = "";
    while (text != "stop") {
        cout << "input word: ";
        cin >> text;
        if (text == "stop") break;

        if (words.find(text) == words.end()) {
            //words.insert(pair<string, int>(text, 1));
            words[text] = 1;
        }else {
           // auto p = words.find(text);
           // p->second ++;
            words[text]++;
        }
    }
    cout << "=====================================\n";
   /* for (auto p = words.begin(); p != words.end(); p++) {
        cout << p->first << " : " << p->second << endl;
    }
    */
    for ( auto& item: words) {
        cout << item.first << " " << item.second << endl;
    }




    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}