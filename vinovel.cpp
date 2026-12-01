#include <iostream>
#include <string>
#include <ctime>
using namespace std;

string namaPlayer = "";
int poinMune = 0; // Nerd Kuudere
int poinKira = 0;  // Athlete Tsundere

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
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("'OI! Where da ya think ya goin?' She lunges at you and manage to catch you by the arm and pulls you back.");
        typeWriter("The fact she could catch you is baffling, it felt like you were miles away from her");
        typeWriter("'Why so nervous? i won't bite ya, unless ya want me to... *She smirks at you* 'Just kiddin`!*'");
        typeWriter("'Ya must be new! It's written all over ya face! The name's kira, you?'");
    }
    if (pilihan != 1 && pilihan != 2) {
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
        typeWriter("*You pick up the paper* Let me help you with that. *You take a few of the papers stack*.");
        typeWriter("For a brief second, she looks down at the sheet in her hands before clearing her throat quietly.");
        typeWriter("Mune: '...The council office is down the east wing. You don't have to walk out of your way.'");
        typeWriter("The morning bell rings out across Munsa High School, cutting through the quiet courtyard.");
        typeWriter("You let out a slow breath as Kira watches the two of you with an amused grin.");
        typeWriter("1. 'Alright, I'll head over now. Good luck with the rest of those papers, Mune.'");
        typeWriter("2. 'S-sorry for holding you up... I'm rushing off too.'");

        int lanjut1;
        cout << "Pick your dialouge (1 or 2): ";
        cin >> lanjut1;

        if (lanjut1 == 1) {
            poinMune = poinMune + 1;
            typeWriter("Mune: '...Right. Watch your step on the stairs.'");
            typeWriter("She turns briskly toward the corridor while you take a breath and head inside.");
        } else if (lanjut1 == 2) {
            poinKira = poinKira + 1;
            typeWriter("Kira chuckles beside you. 'Heh, don't trip on ya own shoelaces, rookie!'");
            typeWriter("You jog toward the building with Kira keeping pace right behind you.");
        } else {
            typeWriter("You pause for a second as Mune walks off, then head toward the classroom building.");
        }
    }
}

void chap2() {
    typeWriter("\nChapter 2 : behind the sliding door.");
    typeWriter("You slide open the door to your classroom, keeping your eyes mostly on the floor.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the room feels to you,");
    typeWriter("the rows of desks and windows start to blur together.");
    typeWriter("Then a quiet spot near the back catches your eye.");
    typeWriter("Your new seat at this school, chosen without much say from you.");
    typeWriter("The same kind of place you had been dreading to sit in these past months.");
    typeWriter("As you walk over, your bag strap feels heavier against your shoulder.");
    typeWriter("Munsa High School feels very real all of a sudden.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, the moment has come for you to sit down and face the present.");
    typeWriter("Nervousness flows throughout your body, as you pull out the chair.");
    typeWriter("You keep your head low, hoping neither Kira nor Mune sees you fumble.");
    typeWriter("Suddenly, a light tap on the desk beside yours makes you flinch.");
    typeWriter("Before you can look up properly, Mune sets a neat notebook down.");
    typeWriter("'Excuse me... I'm checking seat assignments. You're " + namaPlayer + ", correct?'");
    typeWriter("You manage to nod before looking awkward.");
    typeWriter("You look up toward Mune.");
    typeWriter("She stands beside your desk with her glasses straight and her expression composed.");
    typeWriter("1. 'Y-yeah, that's me. Sorry if I look kind of stiff right now.'");
    typeWriter("2. 'Yeah, I'm " + namaPlayer + ". Thanks for checking in, Mune.'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 1;
        typeWriter("Mune: '...No need to apologize. Just stay focused once class begins.'");
        typeWriter("She gives a small nod and steps back toward the front aisle.");
    } else if (pilihan == 2) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...It's part of my duties. Try to keep up today.'");
        typeWriter("Her tone stays flat, though she lingers for half a second before moving on.");
    } else {
        typeWriter("You stay quiet at your desk as Mune walks back toward the front.");
    }
}

void chap3() {
    typeWriter("\nChapter 3 : chalk and quiet hallways.");
    typeWriter("The break bell rings, and you step out into the corridor to clear your head.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the upper floor is to you,");
    typeWriter("the long tiled corridor starts to feel repetitive.");
    typeWriter("Then the balcony railing comes into view just down the hall.");
    typeWriter("Your new school days, the exact setup you weren't ready for.");
    typeWriter("The same kind of routine you had been dreading to enter these past months.");
    typeWriter("As you walk closer, the morning breeze feels cool against your face.");
    typeWriter("Munsa High School stretches out quietly below the rail.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, you have a brief pause to breathe and face the present.");
    typeWriter("Nervousness flows throughout your body, as you lean against the metal bar.");
    typeWriter("You keep your gaze on the ground, still trying to shake off your tension.");
    typeWriter("Suddenly, a firm thump against the railing beside you makes you jump.");
    typeWriter("Before you can step back, Kira leans in with a wide grin.");
    typeWriter("'Found ya! Thought ya vanished into thin air after the bell!'");
    typeWriter("You manage to keep your footing before stepping back a pace.");
    typeWriter("You turn your head toward Kira.");
    typeWriter("She has a towel slung over one shoulder and looks wide awake.");
    typeWriter("1. 'Kira?! How did you even find me up here?'");
    typeWriter("2. 'W-woah, you startled me... taking a break already?'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira grins. 'Easy! Ya stick out like a nervous rookie!'");
        typeWriter("Kira: 'Don't hide by the railing all break, ya hear?'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira laughs lightly. 'Yeah, even I need water after drills!'");
        typeWriter("Kira: 'At least ya didn't run away this time!'");
    } else {
        typeWriter("You blink quietly while Kira leans her elbows on the rail beside you.");
    }
}

void chap4() {
    typeWriter("\nChapter 4 : between the bookshelves.");
    typeWriter("At midday, you slip into the quiet library instead of staying in the noise.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the reading room is to you,");
    typeWriter("the tall rows of books and wooden tables start to blend together.");
    typeWriter("Then a corner table near the window appears with neat folders stacked on it.");
    typeWriter("Your new school life, the path your parents laid out for you.");
    typeWriter("The same kind of quiet weight you had been dreading to carry these past months.");
    typeWriter("As you walk closer, Mune is sitting there reviewing schedules.");
    typeWriter("Munsa High School feels calmest right here by the window.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, lunch hour gives you a quiet moment to face the present.");
    typeWriter("Nervousness flows throughout your body, as your lunch bag feels heavy.");
    typeWriter("You keep your steps soft, hoping not to disturb her concentration.");
    typeWriter("Suddenly, the sound of pages turning stops as Mune looks up.");
    typeWriter("Before you can step back quietly, her calm voice speaks.");
    typeWriter("'You're standing there rather quietly, " + namaPlayer + ". Did you need something?'");
    typeWriter("You manage to stand straight before looking flustered.");
    typeWriter("You look down toward her table.");
    typeWriter("Mune sits upright with neat notes arranged around her, calm and composed.");
    typeWriter("1. 'Sorry to bother you... I just wanted somewhere quiet to eat.'");
    typeWriter("2. 'Just passing by. Looks like you have a lot of notes to go through.'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...The seat across isn't taken. Just keep your voice down.'");
        typeWriter("She shifts a stack of papers slightly to make room on the table.");
    } else if (pilihan == 2) {
        poinMune = poinMune + 1;
        typeWriter("Mune: '...It's manageable when it's organized properly.'");
        typeWriter("She takes a brief sip from her bottle before reading another line.");
    } else {
        typeWriter("You give a small nod and sit a couple tables away in quiet solitude.");
    }
}

void chap5() {
    typeWriter("\nChapter 5 : afternoon glare.");
    typeWriter("By late afternoon, you step out near the edge of the court as practice runs.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the outdoor court is to you,");
    typeWriter("the steady thud of a basketball starts to feel repetitive.");
    typeWriter("Then the sideline bench comes into view under the warm late sun.");
    typeWriter("Your new school days, the same setting your parents chose for you.");
    typeWriter("The same kind of loud energy you had been dreading to face these past months.");
    typeWriter("As you walk closer, Kira's voice cuts through the afternoon air.");
    typeWriter("Munsa High School feels louder right here by the court.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, afternoon practice puts you right in front of the action.");
    typeWriter("Nervousness flows throughout your body, as you stand near the sideline.");
    typeWriter("You keep your hands in your pockets, watching from a safe distance.");
    typeWriter("Suddenly, a basketball bounces hard near the bench and rolls to your shoes.");
    typeWriter("Before you can step aside, Kira jogs over with a wide grin.");
    typeWriter("'Hey! Look who decided to show up at the court! Watching the action?'");
    typeWriter("You manage to pick up the ball cleanly without dropping it.");
    typeWriter("You look up toward Kira.");
    typeWriter("Kira looks energetic and confident, wiping her forehead with her wrist.");
    typeWriter("1. 'Yeah, it's pretty impressive how fast you move out here.'");
    typeWriter("2. 'I was just walking by... didn't mean to get in the way.'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira smirks proudly. 'Hmph! Of course! Ya gotta keep up if ya watch me!'");
        typeWriter("She takes the ball back and spins it smoothly on one finger.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira: 'Nah, ya ain't in the way! Just don't stand too close to the baseline!'");
        typeWriter("She gives a playful nudge before turning back toward the court.");
    } else {
        typeWriter("You hold the ball for a second, pass it back gently, and step back.");
    }
}

void chap6() {
    typeWriter("\nChapter 6 : second sunrise.");
    typeWriter("Morning comes around again, and you walk toward school with a quiet sigh.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the morning air is to you,");
    typeWriter("the same path and routine start to feel repetitive.");
    typeWriter("Then the familiar school entrance appears ahead of you.");
    typeWriter("Your new school, the same one your parents had chosen for you.");
    typeWriter("The same ones you had been dreading to enter these past months.");
    typeWriter("As you walk closer, Mune is already standing near the entrance steps.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, the second morning has come for you to face the present.");
    typeWriter("Nervousness flows throughout your body, as you walk past the entrance.");
    typeWriter("You keep your posture straight, trying not to look as tense as yesterday.");
    typeWriter("Suddenly, Mune adjusts her glasses and looks right at you.");
    typeWriter("Before you can look down at your shoes, her calm voice speaks.");
    typeWriter("'You arrived earlier than many of the first-years today, " + namaPlayer + ".'");
    typeWriter("You manage to stand straight before looking nervous.");
    typeWriter("You turn your head toward her.");
    typeWriter("Mune holds a clipboard neatly, her expression composed in the morning breeze.");
    typeWriter("1. 'Good morning, Mune. I just didn't want to rush like yesterday.'");
    typeWriter("2. 'M-morning... I hope I'm not too early or anything.'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...A sensible habit. Punctuality prevents unnecessary stress.'");
        typeWriter("She nods once and walks beside you a few steps toward the building.");
    } else if (pilihan == 2) {
        poinMune = poinMune + 1;
        typeWriter("Mune: '...There is no such thing as being too early when starting out.'");
        typeWriter("Her tone stays steady as she turns toward the council office.");
    } else {
        typeWriter("You give a quiet greeting and walk into the courtyard at an unhurried pace.");
    }
}

void chap7() {
    typeWriter("\nChapter 7 : half past noon.");
    typeWriter("At lunch break, you sit at your desk with your meal open in front of you.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the classroom routine is to you,");
    typeWriter("the everyday midday rhythm starts to feel repetitive.");
    typeWriter("Then a drink carton is set down right next to your food.");
    typeWriter("Your new school days, the same ones your parents chose for you.");
    typeWriter("The same kind of social moments you had been dreading these past months.");
    typeWriter("As you look up, Kira drops into the seat across from your desk.");
    typeWriter("Munsa High School feels a little less distant when she's around.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, lunch break gives you a moment to relax and face the present.");
    typeWriter("Nervousness flows throughout your body, as she leans forward with a grin.");
    typeWriter("You keep your hands still for a second, caught off guard by the sudden company.");
    typeWriter("Suddenly, Kira taps the carton lightly with one finger.");
    typeWriter("Before you can ask what it's for, her bright voice speaks.");
    typeWriter("'Sharing lunch territory! Figured ya might forget to bring water again!'");
    typeWriter("You manage to smile a little before feeling shy.");
    typeWriter("You look up at Kira.");
    typeWriter("Kira grins brightly, leaning forward with easy energy.");
    typeWriter("1. 'Thanks, Kira. You didn't have to share this with me.'");
    typeWriter("2. 'W-woah, are you sure? Don't you need energy for practice?'");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'Hmph! Stop overthinkin' and drink! Ya look way too tired!'");
        typeWriter("She pushes the carton slightly closer toward your desk.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira: 'I packed extra for a reason, dummy! Just don't waste it!'");
        typeWriter("She laughs and opens her own lunch right away.");
    } else {
        typeWriter("You eat slowly, feeling a bit less out of place than on day one.");
    }
}

void chap8() {
    typeWriter("\nChapter 8 : two directions.");
    typeWriter("After final classes end, you stand by the lobby with your bag over your shoulder.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the afternoon hallways are to you,");
    typeWriter("the daily walk out of the building starts to feel repetitive.");
    typeWriter("Then Mune appears ahead holding a stack of forms near the east corridor.");
    typeWriter("Your new school life, the same path your parents picked out for you.");
    typeWriter("The same kind of choices you had been dreading to make these past months.");
    typeWriter("As you look the other way, Kira waves from near the main exit.");
    typeWriter("Munsa High School feels like a crossroads between quiet order and loud energy.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, after-school hours put a quiet decision right in front of you.");
    typeWriter("Nervousness flows throughout your body, as you stand near the lobby steps.");
    typeWriter("You keep your shoulders relaxed, trying not to overthink who to approach.");
    typeWriter("Suddenly, both of them catch sight of you at the same time.");
    typeWriter("Before you can look away, Mune gives a composed nod while Kira grins.");
    typeWriter("'If you're heading toward the library, the quiet study area is still open.'");
    typeWriter("Right after that, Kira calls out with her usual bright tone.");
    typeWriter("'Hey, " + namaPlayer + "! Wanna walk past the court before heading out?'");
    typeWriter("1. Walk toward Mune and ask about how classes run here");
    typeWriter("2. Walk toward Kira and chat near the edge of the court for a bit");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...If you stay organized, the workload makes sense.'");
        typeWriter("She answers in short, clear sentences without rushing a step.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'See? Walkin' outside beats starin' at walls all day!'");
        typeWriter("She keeps pace beside you with her usual energetic grin.");
    } else {
        typeWriter("You pause near the lobby steps, taking a quiet breath before moving.");
    }
}

void chap9() {
    typeWriter("\nChapter 9 : less like a stranger.");
    typeWriter("A few days into the week, you walk onto campus without feeling quite so lost.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the school grounds still are to you,");
    typeWriter("the morning routine starts to feel less heavy than before.");
    typeWriter("Then the courtyard walkway opens up ahead of you.");
    typeWriter("Your new school, the same one your parents had chosen for you.");
    typeWriter("The same ones you had been dreading to enter these past months.");
    typeWriter("As you walk closer, Mune and Kira are both standing near the path.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, you step forward with a little more calm to face the present.");
    typeWriter("Nervousness flows throughout your body, though it doesn't freeze you up now.");
    typeWriter("You keep your pace steady, no longer feeling like a complete outsider.");
    typeWriter("Suddenly, Mune glances up from her notes while Kira waves a hand.");
    typeWriter("Before you can look away shyly, both of them greet you in their own way.");
    typeWriter("Mune gives a calm, measured nod as you come closer.");
    typeWriter("Kira grins brightly, looking ready for whatever the day brings.");
    typeWriter("1. Stop by Mune first to check today's class schedule");
    typeWriter("2. Head over to Kira first and ask how her morning practice went");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...Today's schedule is straightforward. Just keep your notes ready.'");
        typeWriter("A faint hint of ease shows in her calm expression.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'Hmph, ran a full lap already! Ya better keep up ya stamina!'");
        typeWriter("She laughs loudly as she heads toward her group.");
    } else {
        typeWriter("You offer a quiet nod to both of them before walking toward class.");
    }
}

void chap10() {
    typeWriter("\nChapter 10 : a new footing.");
    typeWriter("By the end of the week, you stand near the campus edge taking in the afternoon air.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the road ahead still is to you,");
    typeWriter("the fear of starting over doesn't weigh you down the same way.");
    typeWriter("Then you look back at the school building behind you.");
    typeWriter("Your new school, the same one your parents had chosen for you.");
    typeWriter("The same ones you had been dreading to enter these past months.");
    typeWriter("As you look at the gate, the name of the highschool feels clear and real.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, the end of the week brings you face to face with the present.");
    typeWriter("Nervousness still lingers a little, yet you stand tall beside familiar company.");
    typeWriter("You think back on how Mune and Kira shaped your days here.");
    typeWriter("Suddenly, the final choice of the week arrives before you head home.");
    typeWriter("Before you take the next step forward, you decide whose company you want.");
    typeWriter("You think about who has made the biggest difference in your days here.");
    typeWriter("1. Stay close to Mune's quiet, steady guidance as you head forward");
    typeWriter("2. Match Kira's bold, energetic pace as you step into the next day");

    int pilihan;
    cout << "Pick your dialouge (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 3;
        typeWriter("Mune: '...You've adapted faster than you give yourself credit for, " + namaPlayer + ".'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 3;
        typeWriter("Kira: 'See?! Told ya Munsa ain't so bad once ya stop overthinkin'!'");
    } else {
        typeWriter("You take a deep breath, letting the week's memories settle quietly.");
    }

    typeWriter("\n=== FINAL ENDING ===");
    if (poinMune > poinKira) {
        typeWriter("Mune walks beside you with calm assurance, her glasses catching the afternoon light.");
        typeWriter("Mune: '...Same time tomorrow. Don't fall behind on your notes.'");
        typeWriter("You nod with a quiet smile, grateful for the calm order she brought to your days.");
        typeWriter("[ENDING MUNE: QUIET HARMONY AT MUNSA HIGH SCHOOL]");
    } else if (poinKira > poinMune) {
        typeWriter("Kira jogs a few steps ahead, turning back with a bright, teasing grin.");
        typeWriter("Kira: 'Yo, " + namaPlayer + "! Tomorrow's gonna be even louder—don't chicken out!'");
        typeWriter("You laugh softly and pick up your pace, no longer afraid of the noise around you.");
        typeWriter("[ENDING KIRA: BRIGHT COURAGE AT MUNSA HIGH SCHOOL]");
    } else {
        typeWriter("Both Mune's quiet composure and Kira's spirited energy stay with you as you walk on.");
        typeWriter("The past months of dread feel far behind compared to the road ahead.");
        typeWriter("You step forward at your own pace, ready for whatever comes next.");
        typeWriter("[ENDING NEUTRAL: STEADY STEPS AT MUNSA HIGH SCHOOL]");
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
    chap6();
    chap7();
    chap8();
    chap9();
    chap10();

    typeWriter("\nThanks for playing!");
    return 0;
}
