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
    cout << R"( .....-+                                                              
:##%@@    =@   + ..::=*...::.                          +  .. @@=@@#**.
 ===%      =@  .  .            .                      @@     @=. #@@@=
.+:.%.      %:  %                                      +    @#    :*+.
.=::#.   @@. %-#-%@@                              -    :..-=@ :@@ =#*.
 #::@-       @#* @  @                        =        @%@@@%+ @ . =#*.
 *       **- %-=     ##-                             %.= -*%+ @:+ =#+.
 =   :       @+=.    =       .                   :+@*@:# +:*+ %.. -*. 
 #=  -       @--   -   :%@@@                    @#@: ..= =-#=     #@#.
.%@@%   ..:. #:-     .  .=  ==     #@@@       =@=:#-:: =. .:-.: +-:*- 
 .-#.-@@-    *:: +#  .  .#. # -##*#+  -:==.=%%+=..*  = -:.%%- . #-.*: 
-+:#. +%-  + #:: =#      == . .:  :..:.    :::.-  ==@= :@.#-:=+@@=.##:
.  *.  :  :# + . + .-@  ##: +..=-#+-+**.#:-+--*+=-=*%-+-@ +++@**% :##:
-*.=-  *     @.- -   -  ::  - : .    . . . =-::-  ++ :..%.=-.% .- =*- 
.+-=#. % #@  #:+ +   ++--*..             ....--=:-## - .#=++.@.:= =*=.
.=--#. # ++  %.-  .  .                   =+-....-----**=*=**:@.-+ +*=.
-@##%- #-@#    -      .                    -**#*+:::=-:==-=++@-=* =*=.
       +  :    -. .     .:.        :..-:-:         :.::=+=++:--=#=#%#-
 :=-   .    . .+    .:       .-...... .        %@@@#++=+= .=++#+: :--.
 ..     =-:::   .=-=:-=-:.:..:....::. ........     .+%%%@%%#. -=-=#*- 
                                                             ..   ... )" << endl;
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
    cout << "Pick your dialogue (1 or 2): ";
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

        typeWriter("1. *You pick up the paper* Hey! you forgot this! *you put it ontop of the stacks and runs off towards your class.");
        typeWriter("2. *You pick up the paper* Let me help you with that. *You take a few of the papers stack*.");
        int pilihan;
        cout << "Pick your dialogue (1 or 2): ";
        cin >> pilihan;

        if (pilihan == 1) {
            poinMune = poinMune + 1;
            typeWriter("*She became flustered* Thanks...'");
        } else if (pilihan == 2) {
            poinMune = poinMune + 1;
            typeWriter("*She became flustered* O-oh, thanks...'");
    }
}

    typeWriter("For a brief moment, Mune's calm expression cracks behind her glasses before she clears her throat.");
    typeWriter("Mune: '...You don't need to walk all the way to the student council room. Just leave it near the front desk.'");
    typeWriter("Meanwhile, Kira watches the whole exchange with a raised eyebrow and a grin.");
    typeWriter("Kira: 'Whoa, look at the student council prez getting flustered on day one!'");
    typeWriter("The morning bell rings loudly across Munsa High School, echoing through the courtyard.");
    typeWriter("You take a slow breath, feeling your heart still pounding as the first morning officially starts.");

    typeWriter("1. 'Okay, I'll head to my classroom now. See you around.'");
    typeWriter("2. 'S-sorry for holding you up... I'll get going too.'");
    int lanjut1;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> lanjut1;

    if (lanjut1 == 1) {
        poinMune = poinMune + 1;
        typeWriter("Mune: '...Right. Try not to get lost on your first day.'");
        typeWriter("She turns toward the hallway with her stacks of paper while you step toward the classroom wing.");
    } else if (lanjut1 == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira claps a hand on your shoulder. 'Relax, rookie! Bell's ringing, let's move!'");
        typeWriter("You hurry toward the building as the morning rush picks up around you.");
    } else {
        typeWriter("You stand still for a second as footsteps echo past you, then walk quickly toward class.");
    }
}

void chap2() {
    typeWriter("\nChapter 2 : the first classroom.");
    typeWriter("You walk down the corridor of Munsa High School, searching for the room written on your slip.");
    typeWriter("Unfamiliar voices murmur behind closed sliding doors as you pass by.");
    typeWriter("You try to remember why you hesitated so much before coming here today.");
    typeWriter("As unfamiliar as these hallways are to you,");
    typeWriter("the rows of lockers and bulletin boards already start to blend together.");
    typeWriter("Then you find your classroom door, standing quietly beside a sunlit window.");
    typeWriter("The same kind of classroom you had been dreading to step into these past months.");
    typeWriter("As you slide the door open, a few heads turn toward the entrance.");
    typeWriter("Now, the moment has come for you to sit down and face the present.");
    typeWriter("Nervousness flows throughout your body, as you walk toward an empty seat.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, a light tap on the desk beside yours makes you flinch slightly.");
    typeWriter("Before you can settle into your chair and look up, a quiet voice speaks.");
    typeWriter("'Excuse me... you're the transfer student, right? Do you have a pencil?'");
    typeWriter("You managed to steady your breathing before looking awkward.");
    typeWriter("You turn your head toward the voice.");
    typeWriter("A girl with neat glasses sits by the aisle, holding a notebook open.");
    typeWriter("She appears to be wearing the standard uniform cleanly, with her hair tied back neatly.");

    typeWriter("1. 'S-sure, here you go. *You hand over a pencil with slightly shaking fingers*'");
    typeWriter("2. 'U-uh... I only have one right now. *You look down at your desk nervously*'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...Thank you. That's helpful.'");
        typeWriter("She takes the pencil carefully and gives a small, composed nod.");
    } else if (pilihan == 2) {
        poinMune = poinMune + 1;
        typeWriter("Mune: '...I see. That's fine, I'll manage.'");
        typeWriter("She turns back to her notes without making a fuss.");
    } else {
        typeWriter("You stay silent for a moment, gripping the edge of your desk until the teacher walks in.");
    }

    typeWriter("The homeroom teacher greets the class and introduces you briefly.");
    typeWriter("You nod once from your seat, wishing the attention would fade fast.");
    typeWriter("The morning lessons begin, filling the room with the sound of writing and explanations.");
}

void chap3() {
    typeWriter("\nChapter 3 : between periods.");
    typeWriter("The bell rings for a short break between the first two classes.");
    typeWriter("You step out into the corridor, trying to shake off the stiffness in your shoulders.");
    typeWriter("You try to remember why everything felt so heavy before this morning.");
    typeWriter("But you decide to focus on getting through today one hour at a time.");
    typeWriter("As unfamiliar as the upper floor is to you,");
    typeWriter("the chatter of students and footsteps along the tile floor start to feel routine.");
    typeWriter("Then you spot the balcony railing overlooking the courtyard below.");
    typeWriter("The same kind of school scenery you had been dreading to be part of these past months.");
    typeWriter("As you walk closer, voices from the court drift up through the morning air.");
    typeWriter("Now, you stand there taking a quiet breath as the day moves forward.");
    typeWriter("Nervousness flows throughout your body, as you lean against the cool rail.");
    typeWriter("You observe your surroundings, no one seems to pay attention to you. Yet.");
    typeWriter("Suddenly, a firm thump against the railing right beside you makes you jump.");
    typeWriter("Before you can catch your breath and turn around, a bright voice calls out.");
    typeWriter("'Found ya! Thought ya vanished into thin air after the bell!'");
    typeWriter("You managed to keep your balance before stepping backward.");
    typeWriter("You turn your head toward the voice.");
    typeWriter("Kira stands there with a towel slung around her neck, looking full of energy.");
    typeWriter("She appears to have just finished warm-ups, her ponytail bouncing slightly.");

    typeWriter("1. 'Kira?! How did you even find me up here?'");
    typeWriter("2. 'W-woah, you startled me... are you taking a break too?'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira grins widely. 'Easy! Ya stick out like a nervous rookie!'");
        typeWriter("Kira: 'Don't hide by the railing all break, ya hear?'");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira laughs lightly. 'Yeah, even I need water after drills!'");
        typeWriter("Kira: 'At least ya didn't run away this time!'");
    } else {
        typeWriter("You blink quietly while Kira leans her elbows on the railing beside you.");
    }

    typeWriter("Before the break ends, Kira tosses a quick piece of advice about the next subject.");
    typeWriter("You listen quietly, feeling slightly less out of place than ten minutes ago.");
    typeWriter("Soon enough, the chime rings and everyone heads back inside.");
}

void chap4() {
    typeWriter("\nChapter 4 : midday hush.");
    typeWriter("By midday, the school feels much larger than it did at the front gate.");
    typeWriter("You carry your lunch to a quieter corner near the school library.");
    typeWriter("You try to remember what you used to do during breaks before coming here.");
    typeWriter("But you decide not to dwell on it while sitting alone with your food.");
    typeWriter("As unfamiliar as the library corridor is to you,");
    typeWriter("the quiet shelves and reading tables start to feel familiar.");
    typeWriter("Then you notice a neat table near the window where books are stacked evenly.");
    typeWriter("The same kind of quiet focus you had been dreading to lose these past months.");
    typeWriter("As you walk closer, Mune is sitting there reviewing council schedules.");
    typeWriter("Now, you pause near the edge of the table, unsure whether to interrupt.");
    typeWriter("Nervousness flows throughout your body, as your tray feels slightly heavy.");
    typeWriter("You observe your surroundings, few students are around at this hour. Yet.");
    typeWriter("Suddenly, the soft sound of pages turning stops as Mune looks up.");
    typeWriter("Before you can step back quietly, her calm voice speaks.");
    typeWriter("'You're standing there rather quietly, " + namaPlayer + ". Did you need something?'");
    typeWriter("You managed to keep a polite posture before looking flustered.");
    typeWriter("You turn your attention toward her desk.");
    typeWriter("Mune sits upright with neat notes arranged around her, looking calm and collected.");
    typeWriter("She appears to be eating a small snack between checking forms.");

    typeWriter("1. 'Sorry to bother you... I just didn't want to sit somewhere too noisy.'");
    typeWriter("2. 'Just passing by. Looks like you have a lot of student council work.'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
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
        typeWriter("You give a small nod and sit a couple tables away in peaceful quiet.");
    }

    typeWriter("Lunch passes calmly with barely any rush or noise around you.");
    typeWriter("When the afternoon bell sounds, you pack up your things with a steadier breath.");
    typeWriter("The second half of the school day is about to begin.");
}

void chap5() {
    typeWriter("\nChapter 5 : afternoon drills.");
    typeWriter("Afternoon classes stretch on until the bright sunlight slants across the campus.");
    typeWriter("You walk past the gymnasium path on your way toward the courtyard.");
    typeWriter("You try to remember why you felt so hesitant about joining any crowd.");
    typeWriter("But you decide to just watch from a distance without rushing.");
    typeWriter("As unfamiliar as the athletic field is to you,");
    typeWriter("the rhythmic bounce of basketballs and calls from teammates start to repeat.");
    typeWriter("Then the open court comes into view with benches lined along the side.");
    typeWriter("The same kind of high-energy space you had been dreading to walk past.");
    typeWriter("As you walk closer, sweat-dampened jerseys and sneakers moving fast catch your eye.");
    typeWriter("Now, afternoon practice is in full swing under the warm sun.");
    typeWriter("Nervousness flows throughout your body, as you stand near the sideline.");
    typeWriter("You observe your surroundings, no one calls you over at first. Yet.");
    typeWriter("Suddenly, a basketball bounces hard near the bench and rolls toward your shoes.");
    typeWriter("Before you can step aside, Kira jogs over with a wide grin.");
    typeWriter("'Hey! Look who decided to show up at the court! Watching the action?'");
    typeWriter("You managed to pick up the ball cleanly without dropping it.");
    typeWriter("You look up toward Kira.");
    typeWriter("Kira looks energetic and confident, wiping her forehead with the back of her wrist.");
    typeWriter("She appears completely at home on the court, hair tied high and tight.");

    typeWriter("1. 'Yeah, it's pretty impressive how fast you move out here.'");
    typeWriter("2. 'I was just walking by... didn't mean to get in the way of practice.'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira smirks proudly. 'Hmph! Of course! Ya gotta keep up if ya watch me!'");
        typeWriter("She takes the ball back and spins it smoothly on one finger.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira: 'Nah, ya ain't in the way! Just don't stand too close to the baseline!'");
        typeWriter("She gives a playful nudge before jogging back toward her teammates.");
    } else {
        typeWriter("You hold the ball for a second, pass it back gently, and step back a pace.");
    }

    typeWriter("You watch another minute of drills as the afternoon light grows softer.");
    typeWriter("Eventually, the coaches wrap up the session and students start heading out.");
    typeWriter("Your first day at Munsa High School is nearing its close.");
}

void chap6() {
    typeWriter("\nChapter 6 : morning routine.");
    typeWriter("The next morning arrives, and you step out onto the street once more.");
    typeWriter("You walk down the same road toward school, feeling slightly less lost than yesterday.");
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
    typeWriter("Now, the second day has come for you to face the present.");
    typeWriter("Nervousness flows throughout your body, as you walk through the front gate.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, a calm voice beside the gate steps into your path.");
    typeWriter("Before you can look down at your shoes, Mune adjusts her glasses.");
    typeWriter("'You arrived earlier than many of the first-years today, " + namaPlayer + ".'");
    typeWriter("You managed to stand straight before looking nervous.");
    typeWriter("You turn your head toward her.");
    typeWriter("Mune holds a clipboard neatly, her expression composed despite the morning breeze.");

    typeWriter("1. 'Good morning, Mune. I just didn't want to rush like yesterday.'");
    typeWriter("2. 'M-morning... I hope I'm not too early or anything.'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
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

    typeWriter("Walking through the gate feels a little less intimidating this time around.");
    typeWriter("You head toward class knowing at least a couple of faces already.");
    typeWriter("The morning bell rings right as you take your seat.");
}

void chap7() {
    typeWriter("\nChapter 7 : shared lunch.");
    typeWriter("At noon, the classroom hums with conversations as lunch containers are opened.");
    typeWriter("You sit with a simple meal, wondering how today will go.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the surroundings is to you,");
    typeWriter("the same houses and stores bore you as you walk past it all.");
    typeWriter("Then a familiar classroom window frames the quiet courtyard outside.");
    typeWriter("The same school routine you had been dreading to enter these past months.");
    typeWriter("As you look around the room, the rhythm of Munsa High School feels clearer.");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, lunch break gives you a moment to breathe and face the present.");
    typeWriter("Nervousness flows throughout your body, as someone approaches your desk.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, a bento box is set down right next to your lunch.");
    typeWriter("Before you can ask who brought it, Kira slides into the seat in front.");
    typeWriter("'Sharing lunch territory! Figured ya might eat plain bread again!'");
    typeWriter("You managed to smile a little before feeling shy.");
    typeWriter("You look up at Kira.");
    typeWriter("Kira grins brightly, holding chopsticks ready while chatting easily.");

    typeWriter("1. 'Thanks, Kira. You didn't have to share your food with me.'");
    typeWriter("2. 'W-woah, are you sure? Don't you need energy for practice?'");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'Hmph! Stop overthinkin' and eat! Ya look way too skinny!'");
        typeWriter("She pushes a side dish slightly closer toward your tray.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 1;
        typeWriter("Kira: 'I packed extra for a reason, dummy! Just don't waste it!'");
        typeWriter("She laughs and starts eating her own lunch right away.");
    } else {
        typeWriter("You eat slowly, feeling a bit less isolated than on the first day.");
    }

    typeWriter("Lunch ends before you know it, leaving a warm aftertaste of everyday life.");
    typeWriter("You clean up your desk as students prepare for afternoon classes.");
    typeWriter("The second half of the day moves along smoothly.");
}

void chap8() {
    typeWriter("\nChapter 8 : after school.");
    typeWriter("When final classes end, the afternoon sun casts long shadows across the halls.");
    typeWriter("You pack your bag slowly, thinking over the past couple of days.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the surroundings is to you,");
    typeWriter("the same houses and stores bore you as you walk past it all.");
    typeWriter("Then the familiar campus pathway leads toward the school exit.");
    typeWriter("The same school you had been dreading to enter these past months.");
    typeWriter("As you walk closer, the signboard of Munsa High School catches the golden light.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, after-school hours put a small choice right in front of you.");
    typeWriter("Nervousness flows throughout your body, as you stand near the main lobby.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, two different paths cross right in front of you.");
    typeWriter("Before you can decide on your own, Mune walks by holding a stack of forms.");
    typeWriter("'If you're heading toward the library, the quiet study area is still open.'");
    typeWriter("Right after that, Kira jogs up waving a hand from the doorway.");
    typeWriter("'Hey, " + namaPlayer + "! Wanna walk past the court before heading out?'");

    typeWriter("1. Walk toward Mune and help organize a few notes near the library");
    typeWriter("2. Walk toward Kira and talk near the edge of the court for a bit");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...Thank you. Having an extra pair of hands makes this faster.'");
        typeWriter("She works quietly beside you without rushing a single step.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'See? Walkin' outside beats starin' at walls all day!'");
        typeWriter("She keeps pace beside you with her usual energetic grin.");
    } else {
        typeWriter("You pause near the lobby steps, taking a quiet breath before moving.");
    }

    typeWriter("The afternoon air cools as shadows stretch across the pavement.");
    typeWriter("You shoulder your bag and start heading toward the gate.");
    typeWriter("Another day at Munsa High School comes close to a wrap.");
}

void chap9() {
    typeWriter("\nChapter 9 : looking ahead.");
    typeWriter("A few days later, walking to school feels less like an ordeal and more like a routine.");
    typeWriter("You still get nervous sometimes, yet your steps feel steadier than before.");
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
    typeWriter("Now, you are ready to face the present with a little more courage.");
    typeWriter("Nervousness flows throughout your body, as you walk through the front gate.");
    typeWriter("You observe your surroundings, no one seems to recognize you. Yet.");
    typeWriter("Suddenly, both Mune and Kira happen to be near the courtyard walkway.");
    typeWriter("Before you can look away shyly, they both notice you coming in.");
    typeWriter("Mune gives a composed nod while holding her books.");
    typeWriter("Kira waves brightly with her usual loud energy.");

    typeWriter("1. Smile slightly and greet Mune first about today's class schedule");
    typeWriter("2. Wave back at Kira first and ask how her morning practice went");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
    cin >> pilihan;

    if (pilihan == 1) {
        poinMune = poinMune + 2;
        typeWriter("Mune: '...Today's schedule is straightforward. Just keep your notes ready.'");
        typeWriter("A faint hint of ease shows in her calm expression.");
    } else if (pilihan == 2) {
        poinKira = poinKira + 2;
        typeWriter("Kira: 'Hmph, ran a full lap already! Ya better keep up ya stamina!'");
        typeWriter("She laughs heartily as she heads toward her group.");
    } else {
        typeWriter("You offer a quiet nod to both of them before walking toward class.");
    }

    typeWriter("The school day unfolds with fewer moments of panic and more quiet confidence.");
    typeWriter("By the time the final bell rings, you feel like you belong a little more here.");
    typeWriter("Tomorrow will bring the final stretch of your first week.");
}

void chap10() {
    typeWriter("\nChapter 10 : a new footing.");
    typeWriter("At the end of the week, you walk down the streets outside Munsa High School.");
    typeWriter("The morning air feels crisp as you reflect on everything that happened since day one.");
    typeWriter("You try to remember what had happened to make you end up here.");
    typeWriter("But you decided what's past is past and try to forget it.");
    typeWriter("As unfamiliar as the surroundings is to you,");
    typeWriter("the same houses and stores bore you as you walk past it all.");
    typeWriter("Then a familiar building stands in sight. Your new school,");
    typeWriter("the same one your parents had chosen for you.");
    typeWriter("The same ones you had been dreading to enter these past months.");
    typeWriter("As you look back at the gate, the name of the highschool feels clear and real.");
    typeWriter("'Munsa High School'");
    typeWriter("That name had been echoing through your mind these past months.");
    typeWriter("Now, you stand tall enough to face the present without turning back.");
    typeWriter("Nervousness still flows a little through your body, as a familiar presence nears.");
    typeWriter("You observe your surroundings, knowing you are no longer completely alone here.");
    typeWriter("Suddenly, a calm step or an energetic voice catches your attention.");
    typeWriter("Before you can overthink what comes next, the final choice of the week arrives.");
    typeWriter("You think about who has shaped your days at Munsa High School the most.");

    typeWriter("1. Stay close to Mune's quiet, steady guidance as you head forward");
    typeWriter("2. Match Kira's bold, energetic pace as you step into the next day");
    int pilihan;
    cout << "Pick your dialogue (1 or 2): ";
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
    cout << "Enter your name: ";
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
