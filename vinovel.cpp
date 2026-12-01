#include <iostream>
#include <string>
#include <ctime>
using namespace std;

string namaPlayer = "";
int poinMune = 0; // Nerd Kuudere
int poinKira = 0; // Athlete Tsundere

void typeWriter(string teks) {
    for (int i = 0; i < teks.length(); i++) {
        cout << teks[i] << flush;

        clock_t mulai = clock();
        while ((clock() - mulai) * 1000 / CLOCKS_PER_SEC < 30) {
        }
    }
    cout << endl;
}

void chap1() {
    typeWriter("\nChapter 1 : a new beginning.");
    typeWriter("Unfamiliar landmarks surrounds you as you walk down the streets.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the surroundings is to you,");
    typeWriter("the same houses and stores bore you as you walk past it all.");
    typeWriter("Then a familiar building appears in sight. Your new school,");
    typeWriter("the same one your parents had chosen for you.");
    typeWriter("The same ones you had been dreading to enter these past months.");
    typeWriter("As you walk closer, the name of the highschool slowly becomes readible.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, the day has come for you to face the present.");
    typeWriter("Nervousness flows throughout your body, as you walk through the front gate.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, a slight bump on your shoulder pushes you forward, making you stumble.");
    typeWriter("Before you can regain your balance and turn your head to see who bumped into you, a voice calls out.");
    typeWriter("'Sorry! Didn't mean to bump into ya! Are ya hurt?'");
    typeWriter("You managed to recover before embarrassing yourself, a basketball rolls to your feet.");
    typeWriter("You turn your head towards the voice.");
    typeWriter("A tall girl, taller than your hair, her body looks athletic.");
    typeWriter("She appears to be wearing a sports uniform, and her hair is tied up in a ponytail.");
    cout << R"(                                                                 
 ---:-:::::::::::::::.:.:+@@@@%*+***-.:::::::::::::::::::::--:-- 
 ------:-::::::::::::::-+.     --+ +@%=::::::::::::::------:---- 
 ------------:--:---:=*@%-+     .*    @%=:::::::-----::--:------ 
 -=-------=----------=  .               #---------:------------- 
 ===---=------:------#@                 =---------====-=--=---== 
 =======-==----=----=# ..#  -.@  -%=. # #*-------------===--===- 
 ======-===---------== =.+.:@@%#.:%@@++ @=:----------------===-= 
 ======---=---------=+#@ ..@.%  @+@@#@=.-#=------------==--=-=== 
 ====-----=------------ #= @.=       : @: *-------=--==----===== 
 ===-=-=-==-----------=%..+     @     * -..+=-----------=-====== 
 ===-------::-----:--=#  ..+         #=: .+ -------------==--=== 
 ==----------:::::::-= :@::.@@:    @@* %+ @@--:-------------=--= 
 -------------------:+==.@+@#@@@@@@% +@@@@.@+=--:--------------- 
 -------:-:-::::--:=++*#..@@ .@   .*. @*.@=...*=-::::-::-------= 
 ::::::::::::::::=*@..-:+ . .@@ @- @@      ...:.*-:::----------- 
 -::::-::::-::::=+..... . .. . -@ ..  @@@ ..  = .-::::::::------ 
 -:::::.:.....::=.... .+. . .@ .@ @..# .@# @ .: #=.::::::::::--- 
 :::::.:.......-......:+@@@=:  .@ @.....#@ *%-  *=.::::::::::::: 
 :........:..:.:+....@@   ......@  ...- .. .@ ..#%.:..::..:.:::: 
 .:.............-..... .... ..  @@ ........ * ..@...:...:.:::::: 
 ................... @+ ...@.. @@*@. ....:  :.. %. .......::.::: 
 ..............:.@=..#..@+  =@%@%@@@% ..  .@@ . :@ ............. 
 .......... ....     .+:+@@@@@+....+@@@@@@.#:#  %## ........:..: 
 .......... ...+     =. .  .  =.:. .  =..@@@+****%* ............ 
 ............. +    @@.. @.. . @@.@.... .%#@+===-#  . .......... 
 ........    ..-     =-:@@ .:.. ..@# . .@@@%####@@: ............ 
 .... ........ .:-#  +-:@-:....#  @..%@.:=+ ..  .   ............ 
 .... ...... .... *     :.@ %@ @@@@ @@@%*@@:    .  ............. 
 .... ....... ..  *      ...@#.:   *@@@..       @ .............. 
 .............. . .+@@*@........**.-. . ..@.    - .............. 
 .............. ..   .=:.......::  ........=@@@@- .............. 
 ..................  @.......... .:..........     .............. 
                              . . .        ..                    )" << endl;
    typeWriter("1. 'i'm sorry, are you okay? *You clumsily pick her basket ball up, almost slipping from your hands*'");
    typeWriter("2. 'Y-ye-yeah... *You patheticly run away*'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 1;
        typeWriter("*She giggles* Thanks for the help, you must be new here, huh? the name's Kira, you?'");
        typeWriter("You quietly tell her your name, " + namaPlayer + ", trying not to look away too fast.");
        typeWriter("Kira: 'Alright, " + namaPlayer + "! Don't get lost on your first day!'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("'OI! Where da ya think ya goin?' She lunges at you and manage to catch you by the arm and pulls you back.");
        typeWriter("The fact she could catch you is baffling, it felt like you were miles away from her");
        typeWriter("'Why so nervous? i won't bite ya, unless ya want me to... *She smirks at you* 'Just kiddin`!*'");
        typeWriter("'Ya must be new! It's written all over ya face! The name's kira, you?'");
        typeWriter("You mumble your name, " + namaPlayer + ", as your heart still races from the sudden pull.");
    } else {
        typeWriter("'W-wha-...?' for some reason words cannot come out from your mouth.");
        typeWriter("'Hmph! Ya deaf or sum`in? I asked ya name!'");
        typeWriter("'That's enough of you. It's still early and already you're making a fuss.'");
        typeWriter("You both look towards the voice, a girl with glasses, her hair is long.");
        cout << R"(*#@#*#***@@%%@@@@@@@@@@@@%*@@=@@@@+ ##############**++@@*#@@@@@@@
##@@@@@@@@@@@@@%@@@@@@@@@@:            ###########*##***@*@@@@@@@
@@%##@@@@@#%@@@#@@@@*#*@   :  .      @    ########*####**+=#@@@@@
@@@@%%%@@@@@@**%@@@@@%@@         ..       ###*######@*@@@@@@@@@@@
@@@@@@@@%#%@@#@@@@*#%%@@  *  *#@*@+%  -   #######++++#+*##=+=*%@%
@@@@#%=#@@@*%@@@@*#%%@@. .   :      .     @+*+*@@%@@@@@@%@@@@@%##
@@#++@@%%%@@@**#+##**@@             :     ##*##*@@@@@+:-=+@%#%@@@
%+@@@@@@@@%@@****######    .@%@#  @@@ .   ###*#**=+=#=*@#@@@@@@@=
@@@@@@@@@@@@@*@@%@*####    #    +.   +    #+++%@-*@%%+%@##+*@*=+.
@@@@@@@@@@@@@@@@@#*###:    #   *     -.   #######@@*%%=@@@@@%#%@-
@@@@@@@@%##@@@@#*%@+##     %   @      +   %#--*@**=*@@@-@%+*@@%*=
@@@@@@@@@@@@%@@@@@@@@@ :    =         @  : **@@-+-+%*@+@:.=:@@@@%
@@@@@@@@@@@@@@@%@%@@@-       *     .* :  @ @  :=@*@@@#*@*@:--.*+@
@@@@@@@%#%@@@@@@@@@@@        ::*+@@ @ .  @ @@@@=:%@#=* :  :*++@+*
@@@@@@@@@@%@@#@@@%*@@ .    @          @     @@:#%#+#**@@@-#@%@%#=
@@@@@@@@@@@@@%@@@@@@. =  = @   @@@@   .   @ =@@@@@@@@@=%@%%@@@@@@
@@@@@@@@@@@@@@@@@@+=#@+    @*  @@@@.-     @*=:.:=@*@@@@@@@@@%@@@%
@@@@@@@@@@@@@@**+----%     @@             *====--+-.@@%@@%%@%#%@%
@@@@@@@@@@@@@+%===#=-@     @@  @@ @@ :    .@=-=*-=*-%@%%@@@@*@%@#
@@@@@@@@@@@#@=-@@=-+@@   .  @@@@#@@       #@:-#:#@=.%@@**%@%-%%@#
@@@@@@@@@@@@@@%-%@%-%%       @@%*%        @%.+*#%+:*@%%@@++@ %#@*
@@@@@@@@@@@@@@@%=+@@=@        .##.      @@%*+###-#%*@@@@@+@+-+#@#
@@@@@@@%@@@@#@%%@*:@#@:    =   #%      @%*+*+#=@@@@@@@@@@@@@+-%%*
%@@@@@%@##@%@@@%%@@=*@@:@  -  @*#=   @@%+***#@@@           %=:%%#
@@@@@@%@@@@@@@@%%@@@%*%%@@    @%@@@  @@%%@@@@          @@@@@+.#%#
@@@@@@@@@@@@@@#@%#-=*#+*+#@   %===*@.+..               =#*++- :+*)" << endl;
        typeWriter("She appears to be carrying stacks of papers and books, it looks heavy, but it seems she's used to it.");
        typeWriter("*The glasses girl looks at you* 'You must be the new student, my name's Mune. I'm the president of the student council.'");
        typeWriter("'Class is about to start, so if you both don't mind, please head towards your respective classrooms.'");
        typeWriter("She hurriedly walks away, but as she does a single paper managed to fall without her knowing it.");

        typeWriter("1. *You pick up the paper* Hey! you forgot this! *you put it ontop of the stacks and runs off towards your class.");
        typeWriter("2. *You pick up the paper* Let me help you with that. *You take a few of the papers stack*.");
        int pilihanMune;
        cout << "Pick your dialouge (1 or 2): ";
        cin >> pilihanMune;

        if (pilihanMune == 1) {
            poinMune = poinMune + 1;
            typeWriter("*She became flustered* Thanks...'");
        } else if (pilihanMune == 2) {
            poinMune = poinMune + 1;
            typeWriter("*She became flustered* O-oh, thanks...'");
        }
    }

    typeWriter("The morning bell rings across the courtyard, signaling the start of your first day at Munsa High School.");
    typeWriter("You take a slow breath and walk toward the classroom building.");
}

void chap2() {
    typeWriter("\nChapter 2 : the first classroom.");
    typeWriter("You find your assigned classroom and slide the door open slightly.");
    typeWriter("A few students are already chatting, while others stare quietly out the windows.");
    typeWriter("You try to stay invisible as you look for an empty seat.");
    typeWriter("Suddenly, you spot Mune near the teacher's desk, calmly organizing attendance sheets.");
    typeWriter("She adjusts her glasses and notices you standing near the entrance.");
    typeWriter("Mune: 'You're in this class too, " + namaPlayer + ". Please take a seat before the homeroom teacher arrives.'");

    typeWriter("1. 'S-sorry... I didn't realize you were in here too. I'll sit quietly.'");
    typeWriter("2. 'Good morning, Mune. It's a relief to see a familiar face.'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 1;
        typeWriter("Mune: 'No need to apologize so stiffly. Just be punctual next time.'");
        typeWriter("She gives a tiny, almost imperceptible nod before turning back to her papers.");
    } else if (pilihan == 2) {
        poinMune = poinMune + 2;
        typeWriter("Mune pauses for a second, her expression softening slightly.");
        typeWriter("Mune: 'Familiar... right. Try to keep up with the lessons today.'");
    } else {
        typeWriter("You freeze by the door and quickly slip into the back row without saying a word.");
    }

    typeWriter("You sit down by the window, feeling the quiet weight of a brand-new environment.");
}

void chap3() {
    typeWriter("\nChapter 3 : between periods.");
    typeWriter("The first two classes pass in a blur of chalk dust and unfamiliar names.");
    typeWriter("During the short break, you step out into the hallway to clear your head.");
    typeWriter("The hallway feels wider and louder than the quiet streets you walked through this morning.");
    typeWriter("Out of nowhere, someone taps hard on your shoulder from behind.");
    typeWriter("Kira: 'Yo, " + namaPlayer + "! Thought I saw ya sneak into this floor!'");
    typeWriter("She leans against the railing, twirling a water bottle with effortless energy.");

    typeWriter("1. 'Kira?! How did you even find me already?'");
    typeWriter("2. 'U-uh... hi, Kira. Aren't you supposed to be with the sports club?'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira grins widely. 'Easy! Ya stick out like a nervous rookie!'");
        typeWriter("Kira: 'Don't hide in ya shell too much, ya hear?'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira scoffs, crossing her arms. 'Hmph! Just taking a breather!'");
        typeWriter("Kira: 'Besides, wanted to check if ya survived the first class!'");
    } else {
        typeWriter("You blink in silence as Kira laughs at how startled you look.");
    }

    typeWriter("Before you can reply, the warning chime echoes down the corridor.");
}

void chap4() {
    typeWriter("\nChapter 4 : afternoon shadows.");
    typeWriter("By afternoon, exhaustion starts catching up with your nerves.");
    typeWriter("After dismissal, you linger near the school library and courtyard.");
    typeWriter("You see Mune walking with a neat stack of notebooks, while Kira waves from the field edge.");
    typeWriter("Both of them seem to belong here in a way you're still trying to figure out.");
    typeWriter("You wonder which direction you want to walk before heading home.");

    typeWriter("1. Walk toward Mune and ask about how the student council works");
    typeWriter("2. Walk toward Kira and watch her practice for a few minutes");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune explains the rules clearly, her voice steady and calm.");
        typeWriter("Mune: 'If you ever need help with school guidelines, just ask.'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 2;
        typeWriter("Kira notices you watching and tosses a quick, confident wave.");
        typeWriter("Kira: 'Hey, " + namaPlayer + "! Told ya it's way livelier out here!'");
    } else {
        typeWriter("You stand still for a moment, taking in the late afternoon breeze by yourself.");
    }

    typeWriter("The sky turns a soft orange as the first day slowly winds down.");
}

void chap5() {
    typeWriter("\nChapter 5 : walking home.");
    typeWriter("You step out of Munsa High School's gate once again.");
    typeWriter("The streets ahead are still the same ones you walked down this morning.");
    typeWriter("Yet something inside you feels slightly different than when you first arrived.");
    typeWriter("The dread from the past months hasn't vanished completely,");
    typeWriter("but it no longer feels like an impossible wall.");

    if (poinMune > poinKira) {
        typeWriter("You think of Mune's calm composure and quiet guidance throughout the day.");
        typeWriter("Maybe having someone structured around isn't so bad after all.");
        typeWriter("\n[ENDING MUNE: A QUIET ORDER IN A NEW WORLD]");
    } else if (poinKira > poinMune) {
        typeWriter("You still feel the echo of Kira's loud voice and unexpected energy.");
        typeWriter("For the first time in a long while, tomorrow feels a little less dull.");
        typeWriter("\n[ENDING KIRA: A SPARK AGAINST THE NERVES]");
    } else {
        typeWriter("Both Kira's loud energy and Mune's calm presence cross your mind.");
        typeWriter("Your first day at Munsa High School ends with more questions than answers,");
        typeWriter("and a quiet readiness for whatever comes next.");
        typeWriter("\n[ENDING NEUTRAL: FIRST STEP FORWARD]");
    }
}

int main() {
    cout << "Masukkan namamu: ";
    getline(cin, namaPlayer);

    chap1();
    chap2();
    chap3();
    chap4();
    chap5();

    typeWriter("\nTerima kasih sudah bermain!");
    return 0;
}
