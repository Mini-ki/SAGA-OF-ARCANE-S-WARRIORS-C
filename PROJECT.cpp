#include <iostream>
#include <conio.h>
using namespace std;

struct atribute
{
    int Hp;
    int Mp;
    int Def;
    int Atk;
    int turn;
    int regenHp;
    int regenMp;
    int cd[6];
    bool awakening[2];
    bool choose;
} stat[10];

struct skillEffect
{
    int impact[4];
    int point[4];
    int duration[4];
    int many;
    bool use[4];
} effect[5];

string karakterHero[6][8];
int chooseHero[2][2] = {{10, 10}, {10, 10}}, player[2], cooldown[6][7], exchange[2] = {0, 0};

void omega()
{
    cout << "| |\t\t\t\t                 OMEGA                 \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t                           //~\\\\     \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t       //~\\\\              | |  \\\\  \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t      /    \\\\            / /   '\\   \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t     /    | \\'\\. __  _ _/'/      \\  \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t    /     |     _/-      / |       \\  \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t   /--;_      _/      _--        _--\\ \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t   /    --_-__     --/ \\_>-|  _-;   \\\t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t  /    / '  (_/   -    | | |-        \\\t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t  ;-_ |  _/ _)__ )--    |  |       _;--\t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t     / /-_/     /    /         _-;     \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t        _/      /-_  /  \\    \\       \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t     (^(       |__  |    \\  __|       \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t               |__  |    /  __|        \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t                \\   \\___/    /       \t\t\t\t | |" << endl;
    cout << "| |\t\t\t\t                                       \t\t\t\t | |" << endl;
}

void omicron()
{
    cout << "| |\t\t\t\t              OMICRON                         \t\t\t | |" << endl;
    cout << "| |\t\t\t\t                 ______.                      \t\t\t | |" << endl;
    cout << "| |\t\t\t\t          __..../.__     ___.                 \t\t\t | |" << endl;
    cout << "| |\t\t\t\t       .-'______    '-../    --____           \t\t\t | |" << endl;
    cout << "| |\t\t\t\t     .'; /      ---     '.  _____.            \t\t\t | |" << endl;
    cout << "| |\t\t\t\t    /    \\       ______   \\/      ----___   \t\t\t | |" << endl;
    cout << "| |\t\t\t\t   / \\     '/--__/          _____.           \t\t\t | |" << endl;
    cout << "| |\t\t\t\t   ;  ;     ;               ;-     -------______\t\t | |" << endl;
    cout << "| |\t\t\t\t   |0 |    | _____----     |          ______  \t\t\t | |" << endl;
    cout << "| |\t\t\t\t   ;  ;     ;/              ;-_____-----      \t\t\t | |" << endl;
    cout << "| |\t\t\t\t   \\ /     '.                     ____       \t\t\t | |" << endl;
    cout << "| |\t\t\t\t    \\    /.'____--      /\\_____.--          \t\t\t | |" << endl;
    cout << "| |\t\t\t\t     '.;.---_______    .'          _____      \t\t\t | |" << endl;
    cout << "| |\t\t\t\t       '-.__......__.-' \\__.-------          \t\t\t | |" << endl;
    cout << "| |\t\t\t\t                   ___.                       \t\t\t | |" << endl;
    cout << "| |\t\t\t\t                                              \t\t\t | |" << endl;
}

void mu()
{
    cout << "| |\t\t\t                         MU                    \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                                               \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                                               \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                      ___..___                 \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                 __--'   __   '--__            \t\t\t\t | |" << endl;
    cout << "| |\t\t\t            __--'    _--'  '--_    '--__       \t\t\t\t | |" << endl;
    cout << "| |\t\t\t         _.'        '    __    '        '._    \t\t\t\t | |" << endl;
    cout << "| |\t\t\t    _--'         .'   .'  '.   '.         '--_   \t\t\t | |" << endl;
    cout << "| |\t\t\t   .'             ;    |    |    ;             '.\t\t\t | |" << endl;
    cout << "| |\t\t\t    '-__          .    '.__.'    .          __-' \t\t\t | |" << endl;
    cout << "| |\t\t\t        '-.        '            '        .-'   \t\t\t\t | |" << endl;
    cout << "| |\t\t\t           '--__    '-__    __-'    __--'      \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                '--__   '--'   __--'           \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                     '---..---'                \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                                               \t\t\t\t | |" << endl;
    cout << "| |\t\t\t                                               \t\t\t\t | |" << endl;
}

void tampilanHero()
{
    karakterHero[0][0] = "    ALPHA               ";
    karakterHero[0][1] = "   _________            ";
    karakterHero[0][2] = "  /         \\           ";
    karakterHero[0][3] = " /  \\     /  \\   /'\\    ";
    karakterHero[0][4] = " |  0  ^  0  |  /  /    ";
    karakterHero[0][5] = " !     -     ! /  /     ";
    karakterHero[0][6] = "  `-_______-' /  /      ";
    karakterHero[0][7] = "             /  /       ";

    karakterHero[1][0] = "    BETA                ";
    karakterHero[1][1] = "   _________            ";
    karakterHero[1][2] = "  /         \\           ";
    karakterHero[1][3] = " /  \\     /  \\  ______  ";
    karakterHero[1][4] = " |  0  ^  0  | |       |";
    karakterHero[1][5] = " !     o     ! |       |";
    karakterHero[1][6] = "  `-_______-'  |       |";
    karakterHero[1][7] = "                \\_____/ ";

    karakterHero[2][0] = "    GAMMA               ";
    karakterHero[2][1] = "   _________            ";
    karakterHero[2][2] = "  /         \\           ";
    karakterHero[2][3] = " /  -     -  \\          ";
    karakterHero[2][4] = " |  0  ^  0  |  /\\  /\\  ";
    karakterHero[2][5] = " !     .     !  \\ \\/ /  ";
    karakterHero[2][6] = "  `-_______-'    \\/ /   ";
    karakterHero[2][7] = "                 / /\\   ";

    karakterHero[3][0] = "    DELTA               ";
    karakterHero[3][1] = "   _________            ";
    karakterHero[3][2] = "  /         \\    _      ";
    karakterHero[3][3] = " /  ^     ^  \\  / \\     ";
    karakterHero[3][4] = " |  0  ^  0  |  \\_/     ";
    karakterHero[3][5] = " !     U     !   |      ";
    karakterHero[3][6] = "  `-_______-'    |      ";
    karakterHero[3][7] = "                 |      ";

    karakterHero[4][0] = "    ZETA                ";
    karakterHero[4][1] = "   _________            ";
    karakterHero[4][2] = "  /         \\           ";
    karakterHero[4][3] = " /  ^     ^  \\          ";
    karakterHero[4][4] = " |  0  ^  0  |  | '.    ";
    karakterHero[4][5] = " !     V     ! _|___\\_  ";
    karakterHero[4][6] = "  `-_______-'   |   /   ";
    karakterHero[4][7] = "                |_.'    ";

    karakterHero[5][0] = "    XI                  ";
    karakterHero[5][1] = "   _________            ";
    karakterHero[5][2] = "  /         \\  .---.   ";
    karakterHero[5][3] = " /  -     -  \\ | + |   ";
    karakterHero[5][4] = " |  0  ^  0  | '---'    ";
    karakterHero[5][5] = " !     U     !   |      ";
    karakterHero[5][6] = "  `-_______-'    |      ";
    karakterHero[5][7] = "                 |      ";
}

void atributeCharacter()
{ // setting atribute karakter
    // setting coldown hero
    int setCdHero[6][4] = {{1, 3, 4, 7}, {1, 3, 5, 8}, {2, 4, 4, 7}, {1, 4, 6, 8}, {2, 3, 6, 9}, {1, 2, 4, 9}};
    for (int i = 0; i < 7; i++)
    {
        stat[i].cd[4] = 3;
        stat[i].cd[5] = 5;
        stat[i].cd[6] = 10;
        for (int j = 0; j < 4; j++)
        {
            stat[i].awakening[j] = false;
            stat[i].cd[j] = setCdHero[i][j];
        }
    }
    // Alpha
    stat[0].Hp = 1000;
    stat[0].Mp = 500;
    stat[0].Def = 70;
    stat[0].Atk = 100;
    stat[0].turn = 0;
    // Beta
    stat[1].Hp = 2000;
    stat[1].Mp = 750;
    stat[1].Def = 85;
    stat[1].Atk = 60;
    // Gamma
    stat[2].Hp = 890;
    stat[2].Mp = 470;
    stat[2].Def = 50;
    stat[2].Atk = 120;
    // Delta
    stat[3].Hp = 975;
    stat[3].Mp = 430;
    stat[3].Def = 45;
    stat[3].Atk = 80;
    // Zeta
    stat[4].Hp = 1350;
    stat[4].Mp = 640;
    stat[4].Def = 59;
    stat[4].Atk = 100;
    // Xi
    stat[5].Hp = 1111;
    stat[5].Mp = 666;
    stat[5].Def = 33;
    stat[5].Atk = 99;
    // Omicron
    stat[7].Hp = 3000;
    stat[7].Def = 50;
    stat[7].Atk = 100;
    stat[7].cd[1] = 3;
    stat[7].cd[2] = 5;
    stat[7].cd[3] = 15;
    // Omega
    stat[8].Hp = 4000;
    stat[8].Def = 55;
    stat[8].Atk = 100;
    stat[8].cd[1] = 4;
    stat[8].cd[2] = 6;
    stat[8].cd[3] = 12;
    // MU
    stat[9].Hp = 5000;
    stat[9].Def = 60;
    stat[9].Atk = 100;
    stat[9].cd[1] = 3;
    stat[9].cd[2] = 8;
    stat[9].cd[3] = 15;
    // regen HP & regen MP & choose
    for (int i = 0; i < 6; i++)
    {
        stat[i].regenHp = 200;
        stat[i].regenMp = 200;
        stat[i].turn = 0;
        stat[i].choose = false;
        effect[i].many = 0;
        for (int j = 0; j < 4; j++)
        {
            effect[i].use[j] = false;
            effect[i].duration[j] = 0;
        }
    }
}

void bar()
{
    cout << "|+|==============================================|+|" << endl;
}

void bar1()
{
    cout << "|+|";
    for (int i = 1; i <= 94; i++)
    {
        cout << "=";
    }
    cout << "|+|" << endl;
}

void centerText1(string kalimat, int value = -1)
{ // center teks biasa
    int border = 100;
    int panjangText = kalimat.length();
    int text2 = value;
    if (value != -1)
    {
        do
        {
            value = value / 10;
            panjangText++;
        } while (value >= 1);
    }
    int spasi = border - panjangText - 6;
    cout << "| |";
    if (spasi % 2 == 1)
    {
        cout << " ";
    }
    for (int i = 0; i < spasi / 2; i++)
    {
        cout << " ";
    }
    if (value == -1)
        cout << kalimat;
    else
        cout << kalimat << text2;
    for (int i = 0; i < spasi / 2; i++)
    {
        cout << " ";
    }
    cout << "| |" << endl;
}

void centerText2(string text1, string text2, int giliran = 2)
{ // center teks ketika mode lawan pemain
    int border = 100;
    int panjangText = text1.length() + text2.length();
    int spasi = border - panjangText - 8;

    if (giliran == 0)
    {
        cout << "| | \033[94m" << text1 << "\033[0m";
    }
    else
    {
        cout << "| | " << text1;
    }
    for (int i = 0; i < spasi; i++)
    {
        cout << " ";
    }
    if (giliran == 1)
    {
        cout << "\033[94m" << text2 << "\033[0m | |" << endl;
    }
    else
    {
        cout << text2 << " | |" << endl;
    }
}

void centerText3(string text1, string text2, int cek = 0, int angka1 = 1, int angka2 = 1)
{ // opsional kalau butuh
	cout << exchange[0] << exchange[1] << "T";
    int border = 100;
    int panjangText = text1.length() + text2.length();
    int value1 = angka1;
    int value2 = angka2;
    int bar1 = 0;
    int bar2 = 0;
    int batas1=1000, batas2=1000;
    int tampilan = angka2;
    cout << "| | " << text1 << "[" << angka1 << "] /";
    if (cek == 0)
    {
        batas1 = batas1 * 5 / 100;
        batas2 = batas2 * 5 / 100;
    }
    else
    {
        batas1 = batas1 * 8 / 100;
        batas2 = batas2 * 8 / 100;
    }
    while (angka1 > 0)
    {
        angka1 = angka1 - batas1;
        if (cek == 0)
        {
            cout << "=";
        }
        else
        {
            cout << "-";
        }
        bar1++;
    }
    while (angka2 > 0)
    {
        angka2 = angka2 - batas2;
        bar2++;
    }
    do
    {
        value1 = value1 / 10;
        panjangText++;
    } while (value1 >= 1);
    do
    {
        value2 = value2 / 10;
        panjangText++;
    } while (value2 >= 1);
    int spasi = border - panjangText - bar1 - bar2 - 16;
    for (int i = 0; i < spasi; i++)
    {
        cout << " ";
    }
    while (bar2 > 0)
    {
        if (cek == 0)
        {
            cout << "=";
        }
        else
        {
            cout << "-";
        }
        bar2--;
    }
    cout << "\\ [" << tampilan << "]" << text2 << " | |\n";
    cout << exchange[0] << exchange[1] << "T";
}

void centerText4(string text1, string text2, int angka1, int angka2)
{
    int border = 100;
    int panjangText = text1.length() + text2.length();
    int value1 = angka1;
    int value2 = angka2;
    do
    {
        value1 = value1 / 10;
        panjangText++;
    } while (value1 >= 1);
    do
    {
        value2 = value2 / 10;
        panjangText++;
    } while (value2 >= 1);
    cout << "| | " << text1 << " [" << angka1 << "] ";
    int spasi = border - panjangText - 16;
    for (int i = 0; i < spasi; i++)
    {
        cout << " ";
    }
    cout << " [" << angka2 << "] " << text2 << " | |\n";
}

void attack(int poin = 10)
{
    int damage = stat[player[0]].Atk / 10 * poin - stat[player[1]].Def;
    if (damage < 0)
    {
        damage = 0;
    }
    stat[player[1]].Hp -= damage;
}

void lifesteal(int persentasi)
{
    stat[player[0]].Hp += (persentasi * stat[player[0]].Atk / 100);
    attack();
}

void critical(int persentasi)
{
    int damage = stat[player[0]].Atk * persentasi / 100 + stat[player[0]].Atk;
    stat[player[1]].Hp -= (damage - stat[player[1]].Def);
}

void penetration(int persentasi)
{
    stat[player[1]].Hp -= (stat[player[0]].Atk * persentasi / 100);
}

void vengeance(int persentasi)
{
    stat[player[0]].Hp -= (persentasi * stat[player[0]].Atk / 100);
}

void burn(int poin)
{
    stat[player[1]].Hp -= poin;
}

void poison(int poin)
{
    stat[effect[1].impact[effect[1].many]].Hp -= poin;
    stat[effect[1].impact[effect[1].many]].Def -= poin;
}

void heal(int persentasi = 1, int indeks = 10)
{
    if (indeks != 10)
    {
        stat[indeks].Hp += (stat[indeks].regenHp * persentasi / 100 + stat[indeks].regenHp);
    }
    else
    {
        stat[player[0]].Hp += (stat[player[0]].regenHp * persentasi / 100 + stat[player[0]].regenHp);
        stat[indeks].Hp += (stat[indeks].regenHp * persentasi / 100 + stat[indeks].regenHp);
    }
}

void healIncreation(int persentasi)
{
    stat[player[0]].regenHp += (stat[player[0]].regenHp * persentasi / 100);
    stat[player[1]].regenHp += (stat[player[1]].regenHp * persentasi / 100);
}

void healReduction(int persentasi)
{
    stat[player[0]].regenHp -= (stat[player[0]].regenHp * persentasi / 100);
}

void defendReduction(int persentasi)
{
    stat[player[1]].Def -= (stat[player[1]].Def * persentasi / 100);
}

void defendIncreation(int persentasi, int poin)
{
    stat[poin].Def += (stat[poin].Def * persentasi / 100);
}

void regenHpBasic()
{
    stat[player[0]].Hp += stat[player[0]].regenHp;
}

void regenMpBasic()
{
    stat[player[0]].Mp += stat[player[0]].regenMp;
}

void stun(int poin)
{
    effect[2].duration[effect[2].many] = poin;
    effect[2].impact[effect[2].many] = player[1];
    effect[2].use[effect[2].many] = true;
    effect[2].many++;
}

void imun(int poin)
{
    for (int i = 0; i < effect[2].many; i++)
    {
        if (effect[2].impact[i] == poin)
        {
            effect[2].use[i] = false;
        }
    }
}

bool stunnedImpact()
{
    for (int i = 0; i < effect[2].many; i++)
    {
        if (effect[2].use[i] == true && effect[2].impact[i] == player[0])
        {
            return true;
            break;
        }
        else
        {
            return false;
        }
    }
    return false;
}

void firstSkill(int &counter)
{
    int pilih;
    int manaSkill[6] = {150, 50, 100, 95, 167, 178};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (chooseHero[i][j] == player[0])
            {
                pilih = chooseHero[i][(j + 1) % 2];
            }
        }
    }
    if (stat[player[0]].Mp < manaSkill[player[0]])
    {
        centerText1("not enough mana");
        counter--;
        stat[player[0]].turn--;
    }
    else
    {
        stat[player[0]].Mp -= manaSkill[player[0]];
        if (player[0] == 0)
        {
            lifesteal(25);
        }
        else if (player[0] == 1)
        {
            attack();
            stun(2);
        }
        else if (player[0] == 2)
        {
            attack(15);
        }
        else if (player[0] == 3)
        {
            attack();
            effect[0].duration[effect[0].many] = 2;
            effect[0].point[effect[0].many] = 7;
            effect[0].impact[effect[0].many] = player[1];
            effect[0].use[effect[0].many] = true;
            effect[0].many++;
        }
        else if (player[0] == 4)
        {
            attack(11);
            critical(50);
        }
        else if (player[0] == 5)
        {
            attack();
            heal(10, pilih);
        }
    }
}

void secondSkill(int &counter)
{
    int pilih = 0;
    int manaSkill[6] = {175, 150, 120, 203, 249, 211};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            if (chooseHero[i][j] == player[0])
            {
                pilih = chooseHero[i][(j + 1) % 2];
            }
        }
    }
    if (stat[player[0]].Mp < manaSkill[player[0]])
    {
        centerText1("not enough mana");
        counter--;
        stat[player[0]].turn--;
    }
    else
    {
        stat[player[0]].Mp -= manaSkill[player[0]];
        if (player[0] == 0)
        {
            attack();
            lifesteal(35);
        }
        else if (player[0] == 1)
        {
            stat[player[0]].Hp += 50;
            defendIncreation(5, pilih);
        }
        else if (player[0] == 2)
        {
            attack();
            penetration(30);
        }
        else if (player[0] == 3)
        {
            attack();
            stun(2);
        }
        else if (player[0] == 4)
        {
            attack(11);
            critical(75);
        }
        else if (player[0] == 5)
        {
            attack();
            imun(pilih);
        }
    }
}

void ultimate(int &counter)
{
    int manaSkill[6] = {300, 200, 135, 300, 331, 400};
    if (stat[player[0]].Mp < manaSkill[player[0]])
    {
        centerText1("not enough mana");
        counter--;
        stat[player[0]].turn--;
    }
    else
    {
        stat[player[0]].Mp -= manaSkill[player[0]];
        if (player[0] == 0)
        {
            attack(15);
            lifesteal(50);
        }
        else if (player[0] == 1)
        {
            attack(2);
            defendReduction(10);
        }
        else if (player[0] == 2)
        {
            attack(15);
            penetration(50);
            lifesteal(30);
        }
        else if (player[0] == 3)
        {
            attack();
            effect[1].duration[effect[1].many] = 7;
            effect[1].point[effect[1].many] = 7;
            effect[1].impact[effect[1].many] = player[1];
            effect[1].use[effect[1].many] = true;
            effect[1].many++;
        }
        else if (player[0] == 4)
        {
            attack(12);
            critical(100);
        }
        else if (player[0] == 5)
        {
            attack();
            heal(50);
            healIncreation(10);
        }
    }
}

void pasif()
{
    if (player[0] == 0)
    {
        lifesteal(10);
    }
    else if (player[0] == 2)
    {
        penetration(10);
    }
    else if (player[0] == 3)
    {
        stat[player[0]].Mp += 30;
    }
    else if (player[0] == 4)
    {
        critical(10);
    }
    else if (player[0] == 5)
    {
        stat[player[0]].Hp += 30;
    }
}

void skillMonster(int skill)
{
    if (player[0] == 7)
    {
        if (skill == 1)
        {
            attack(13);
        }
        else if (skill == 2)
        {
            attack();
            defendReduction(5);
        }
        else if (skill == 3)
        {
            attack(11);
            effect[0].duration[effect[0].many] = 5;
            effect[0].point[effect[0].many] = 15;
            effect[0].impact[effect[0].many] = player[1];
            effect[0].use[effect[0].many] = true;
            effect[0].many++;
        }
    }
    else if (player[0] == 8)
    {
        if (skill == 1)
        {
            attack();
        }
        else if (skill == 2)
        {
            attack(11);
            stun(3);
        }
        else if (skill == 3)
        {
            attack(12);
            healReduction(10);
        }
    }
    else if (player[0] == 9)
    {
        if (skill == 1)
        {
            attack(11);
            stat[player[0]].Hp += 70;
        }
        else if (skill == 2)
        {
            attack(12);
            stun(6);
        }
        else if (skill == 3)
        {
            attack(13);
            effect[1].duration[effect[1].many] = 12;
            effect[1].point[effect[1].many] = 10;
            effect[1].impact[effect[1].many] = player[1];
            effect[1].use[effect[1].many] = true;
            effect[1].many++;
        }
    }
}

void specialEffect(int jenis, int kondisi)
{
	cout << exchange[0];
    if (effect[jenis].use[kondisi] == true)
    {
        if (effect[0].use[kondisi] == effect[jenis].use[kondisi])
        {
            burn(effect[0].point[kondisi]);
        }
        else if (effect[1].use[kondisi] == effect[jenis].use[kondisi])
        {
            poison(effect[1].point[kondisi]);
        }
    }
    cout << exchange[0];
    if (effect[jenis].duration[kondisi] == 0)
    {
        effect[jenis].use[kondisi] = false;
    }
    else
    {
        effect[jenis].duration[kondisi]--;
    }
    cout << exchange[0];
}

void openAwakening(int &counter, int skill)
{
    stat[player[0]].Atk += (stat[player[0]].Atk * 5 / 10);
    stat[player[0]].Def += (stat[player[0]].Def * 5 / 10);
    int setMp[6] = {500, 750, 470, 430, 460, 666};
    for (int i = 0; i < 7; i++)
    {
        if (player[0] == i)
        {
            stat[player[0]].Mp = setMp[i];
            break;
        }
    }
    stat[player[0]].regenHp += (stat[player[0]].regenHp * 5 / 10);
    stat[player[0]].regenMp += (stat[player[0]].regenMp * 5 / 10);
    cooldown[player[0]][6] = stat[player[0]].cd[skill];
    counter--;
    stat[player[0]].turn--;
}

void closeAwakening(int indeks)
{
    stat[indeks].Atk -= (stat[indeks].Atk / 3);
    stat[indeks].Def -= (stat[indeks].Def / 3);
    stat[indeks].regenHp -= (stat[indeks].regenHp / 3);
    stat[indeks].regenMp -= (stat[indeks].regenMp / 3);
    stat[indeks].awakening[0] = false;
}

void cekCooldownSkill(int &counter, int skill)
{
    if (cooldown[player[0]][skill] == 0)
    {
        if (skill == 1)
        {
            firstSkill(counter);
            centerText1("HAS USED FIRST SKILL");
        }
        else if (skill == 2)
        {
            secondSkill(counter);
            centerText1("HAS USED SECOND SKILL");
        }
        else if (skill == 3)
        {
            ultimate(counter);
            centerText1("HAS USED ULTIMATE");
        }
        else if (skill == 4)
        {
            regenHpBasic();
            centerText1("HAS USED REGEN HP");
        }
        else if (skill == 5)
        {
            regenMpBasic();
            centerText1(" HAS USED REGEN MP");
        }
        cooldown[player[0]][skill] = stat[player[0]].cd[skill];
    }
    else
    {
        centerText1("SKILL STILL ON COOLDOWN");
        system("pause");
        stat[player[0]].turn--;
        cooldown[player[0]][skill]++;
        counter--;
    }
}

void usePasif(int pilih)
{
    if (player[1] == 1)
    {
        if (pilih > 48 && pilih < 52)
        {
            vengeance(12);
        }
    }
    else if (player[0] == 3 && player[0] == 5)
    {
        if (pilih > 49 && pilih < 54)
        {
            pasif();
        }
    }
    else
    {
        if (pilih > 48 && pilih < 53)
        {
            pasif();
        }
    }
}

void tampilanExit(){
	
	string exit = "EXIT.......";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================|+|" << endl;
		cout << "| |                   SAGA OF ARCANE'S WARRIORS                  | |" << endl;
		cout << "| |                             EXIT                             | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		cout << endl;
		
		for (int j = 0; j < counter; j++){
			cout << " " << exit[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
			indeks = counter/2;
		}	
	}
}

void tampilanMenang (int indeksHero){
	
	string pialaText[8];
	pialaText[0] = "                "; 
	pialaText[1] = " _ ------- _    ";
	pialaText[2] = "| |       | |   ";
	pialaText[3] = " \\'.     . /'  ";
	pialaText[4] = "    \\ _ /      ";
	pialaText[5] = "    _| |_       ";
	pialaText[6] = "   [_____]      ";
	pialaText[7] = "                ";
	
	tampilanHero();
	
	system ("cls");
	cout << "|+|==============================================================|+|" << endl;
	cout << "| |                   SAGA OF ARCANE'S WARRIORS                  | |" << endl;
	cout << "| |                           YOU  WIN                           | |" << endl;
	cout << "|+|==============================================================|+|" << endl;
	if (indeksHero == 0){
		cout << "| |\t\t\t      PLAYER 1 \t\t\t\t | |" << endl;
	}
	else if (indeksHero == 1){
		cout << "| |\t\t\t      PLAYER 2 \t\t\t\t | |" << endl;
	}
	
	for (int j = 0; j < 8; j++){
		cout << "| | " << karakterHero[chooseHero[indeksHero][0]][j] << " \t\t\t\t\t | |" << endl;
	}
	for (int j = 1; j < 8; j++){
		cout << "| |\t\t\t\t   " << pialaText[j] << "\t\t | |" << endl;
	}
	for (int j = 0; j < 8; j++){
		cout << "| | " << karakterHero[chooseHero[indeksHero][1]][j] << " \t\t\t\t\t | |" << endl;
	}
	
	cout << "|+|==============================================================|+|" << endl;
	system ("pause");
	tampilanExit();
}

void tampilanKalah(){
	system ("cls");
	cout << "|+|==============================================================|+|" << endl;
	cout << "| |                   SAGA OF ARCANE'S WARRIORS                  | |" << endl;
	cout << "| |                           YOU  LOSE                          | |" << endl;
	cout << "|+|==============================================================|+|" << endl;

	system ("pause");
	tampilanExit();
}

void battleStory(int listMonster = 7)
{ // battle mode ketika lawan monster
    atributeCharacter();
    char pilih;
    bool useExchange = true;
    int counter = 0, countSkill = 0, exchange[2] = {0, 0}, bantu, spasi, bar = 0, bar2 = 0, setHp[3] = {3000, 4000, 5000};
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            cooldown[i][j] = 0;
        }
    }
    while (true)
    {
        system("cls");
        bar1();
        centerText1("SAGA OF ARCANE'S WARRIORS");
        centerText1("STORY MODE");
        bar1();

        if (stat[chooseHero[0][0]].Hp <= 0 || stat[chooseHero[0][1]].Hp <= 0)
        {
            tampilanKalah();
            break;
        }
        
        centerText2(" ", " ");
        int value = stat[listMonster].Hp;
        do
        {
            value = value / 10;
            bar++;
        } while (value >= 1);
        if (listMonster == 7)
        {
            bantu = setHp[0];
        }
        else if (listMonster == 8)
        {
            bantu = setHp[1];
        }
        else if (listMonster == 9)
        {
            bantu = setHp[2];
        }
        bantu = bantu * 3 / 100;
        int bantu2 = stat[listMonster].Hp;
        while (bantu2 > 0)
        {
            bantu2 -= bantu;
            bar2++;
        }
        spasi = (87 - bar - bar2) / 2;
        cout << "| |";
        if (spasi % 2 == 0)
        {
            cout << " ";
        }
        for (int i = 0; i < spasi; i++)
        {
            cout << " ";
        }
        cout << "HP [" << stat[listMonster].Hp << "] /";
        while (bar2 > 0)
        {
            cout << "=";
            bar2--;
        }
        for (int i = 0; i < spasi; i++)
        {
            cout << " ";
        }
        cout << "| |" << endl;
        centerText2(" ", " ");
        if (listMonster == 7)
        {
            omicron();
        }
        else if (listMonster == 8)
        {
            omega();
        }
        else if (listMonster == 9)
        {
            mu();
        }
        centerText1("ATK: ", stat[listMonster].Atk);
        centerText1("DEF: ", stat[listMonster].Def);
        centerText1("TURN: ", stat[listMonster].turn);
        if (counter % 2 == 0)
        {
            player[0] = chooseHero[0][exchange[0] % 2];
            player[1] = listMonster;
        }
        else
        {
            player[1] = chooseHero[0][exchange[0] % 2];
            player[0] = listMonster;
        }


        if (player[0] == listMonster)
        {
            if (stunnedImpact() == false)
            {
                centerText1("COMMENT");
                if (listMonster == 7)
                {
                    centerText1("OMICRON");
                }
                else if (listMonster == 8)
                {
                    centerText1("OMEGA");
                }
                else if (listMonster == 9)
                {
                    centerText1("MU");
                }
                stat[player[0]].turn++;
                cout << stat[player[0]].turn;
                if (stat[player[0]].turn % stat[listMonster].cd[1] == 0)
                {
                    centerText1("HAS USED FIRST SKILL");
                    skillMonster(1);
                    countSkill++;
                }
                if (stat[player[0]].turn % stat[listMonster].cd[2] == 0)
                {
                    centerText1("HAS USED SECOND SKILL");
                    skillMonster(2);
                    countSkill++;
                }
                if (stat[player[0]].turn % stat[listMonster].cd[3] == 0)
                {
                    centerText1("HAS USED ULTIMATE");
                    skillMonster(3);
                    countSkill++;
                }
                if (countSkill == 0)
                {
                    attack();
                }
                for (int i = 0; i < 5; i++)
                {
                    for (int j = 0; j < effect[i].many; j++)
                    {
                        specialEffect(i, j);
                    }
                }
                countSkill = 0;
            }
            else
            {
                centerText1("has stunned");
            }
            counter++;
            system("pause");
            continue;
        }
        if (stat[player[0]].Hp <= 150 && stat[player[0]].awakening[1] == false)
        {
            stat[player[0]].awakening[0] = true;
            stat[player[0]].awakening[1] = true;
        }
        centerText2(" ", " ");
        centerText2("Player 1", "Player 2", counter % 2);
        centerText2(" ", " ");
        centerText3("+ - +  HP   ", "   HP  + - +", 0, stat[chooseHero[0][0]].Hp, stat[chooseHero[0][1]].Hp);
        centerText3("| A |  MP   ", "   MP  | A |", 1, stat[chooseHero[0][0]].Mp, stat[chooseHero[0][1]].Mp);
        centerText4("+ - +  TURN", "TURN  + - +", stat[chooseHero[0][0]].turn, stat[chooseHero[0][1]].turn);
        centerText2(" ", " ");

        centerText4("ATK", "ATK", stat[chooseHero[0][0]].Atk, stat[chooseHero[0][1]].Atk);
        centerText4("DEF", "DEF", stat[chooseHero[0][0]].Def, stat[chooseHero[0][1]].Def);
        centerText4("REGEN HP", "REGEN HP", stat[chooseHero[0][0]].regenHp, stat[chooseHero[0][1]].regenHp);
        centerText4("REGEN MP", "REGEN MP", stat[chooseHero[0][0]].regenMp, stat[chooseHero[0][1]].regenMp);
        centerText2(" ", " ");
        for (int i = 1; i < 8; i++)
        {
            centerText2(karakterHero[chooseHero[0][0]][i], karakterHero[chooseHero[0][1]][i]);
        }
        centerText2(karakterHero[chooseHero[0][0]][0], karakterHero[chooseHero[0][1]][0]);
        centerText2(" ", " ");
        centerText2("+ - +", "+ - +");
        centerText2("| U |", "| U |");
        cout << "| | + - " << cooldown[chooseHero[0][0]][3] << "  + - +";
        cout << "                                                                    ";
        cout << "+ - +  " << cooldown[chooseHero[0][1]][3] << " - + | |\n";
        centerText2("       | S |", "| S |       ");
        cout << "| | + - +  + - " << cooldown[chooseHero[0][0]][2];
        cout << "                                                                    ";
        cout << cooldown[chooseHero[0][1]][2] << " - +  + - + | |\n";
        centerText2("|    \\", "/    |");
        centerText2("|  B  +  + - +    + - +  + - +  + - +", "+ - +  + - +  + - +    + - +  +  B  |");
        centerText2("|     |  | F |    | H |  | M |  | E |", "| E |  | M |  | H |    | F |  |     |");
        cout << "| | + --- +  + - " << cooldown[chooseHero[0][0]][1] << "    + - ";
        cout << cooldown[chooseHero[0][0]][4] << "  + - " << cooldown[chooseHero[0][0]][5] << "  + - +";
        cout << "                  ";
        cout << "+ - +  " << cooldown[chooseHero[0][1]][5] << " - +  ";
        cout << cooldown[chooseHero[0][1]][4] << " - +    " << cooldown[chooseHero[0][1]][1] << " - +  + --- + | |\n";
        centerText2(" ", " ");
        bar1();
        centerText1("COMMENT");
        bar1();
        cin >> pilih;
        usePasif(pilih);
        if (counter % 2 == 0)
        {
            centerText1("PLAYER 1");
        }
        else
        {
            centerText1("PLAYER 2");
        }
        if (pilih == 'e')
        {
            if (useExchange == true)
            {
                exchange[counter % 2]++;
                continue;
            }
            else
            {
                centerText1("your partner has been slain");
            }
        }
        else if (pilih == 'a')
        {
            if (stat[player[0]].awakening[1] == false)
            {
                centerText1("You can't use awaken mode");
            }
            if (cooldown[player[0]][6] > 0)
            {
                centerText1("you are in awaken mode");
            }
            else if (stat[player[0]].awakening[0] == true && stat[player[0]].awakening[1] == true)
            {
                openAwakening(counter, 6);
            }
            else
            {
                centerText1("You can't use awaken mode again");
            }
        }
        if (stunnedImpact() == false)
        {
            if (pilih == 'b')
            {
            	centerText1("USE BASIC ATTACK");
                attack();
            }
            else if (pilih == 'f')
            {
                cekCooldownSkill(counter, 1);
            }
            else if (pilih == 's')
            {
                cekCooldownSkill(counter, 2);
            }
            else if (pilih == 'u')
            {
                cekCooldownSkill(counter, 3);
            }
            else if (pilih == 'h')
            {
                cekCooldownSkill(counter, 4);
            }
            else if (pilih == 'm')
            {
                cekCooldownSkill(counter, 5);
            }
        }
        else
        {
            centerText1("stunned");
            system("pause");
            continue;
        }

        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < effect[i].many; j++)
            {
                specialEffect(i, j);
            }
        }
        for (int i = 0; i < 7; i++)
        {
            for (int j = 0; j < 6; j++)
            {
                if (cooldown[i][j] > 0)
                {
                    cooldown[i][j]--;
                }
            }
        }
        for (int i = 0; i < 7; i++)
        {
            if (stat[i].awakening[0] == true)
            {
                if (cooldown[i][6] > 0)
                {
                    cooldown[i][6]--;
                }
                else
                {
                    closeAwakening(i);
                }
            }
        }
        counter++;
        stat[player[0]].turn++;
        if (stat[listMonster].Hp <= 0)
        {
            tampilanMenang(0);
            break;
        }
        system("pause");
    }
    if (listMonster < 3)
    {
        listMonster++;
        battleStory(listMonster);
    }
}

void battlePvp()
{ // battle mode ketika lawan player lain
    atributeCharacter();
    int* ptrExchange = new int (exchange[0]);
    char pilih;
    bool useExchange[4] = {true, true, true, true};
    int counter = 0; 
    for (int i = 0; i < 7; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            cooldown[i][j] = 0;
        }
    }
    while (true)
    {
        system("cls");
        bar1();
        centerText1("SAGA OF ARCANE'S WARRIORS");
        centerText1("PVP MODE");
        bar1();
        if (counter % 2 == 0)
        {
            player[0] = chooseHero[0][*ptrExchange % 2];
            player[1] = chooseHero[1][*(ptrExchange+1) % 2];
        }
        else
        {
            player[1] = chooseHero[0][*ptrExchange % 2];
            player[0] = chooseHero[1][*(ptrExchange+1) % 2];
        }
        if (stat[chooseHero[0][0]].Hp <= 0 && stat[chooseHero[0][1]].Hp <= 0)
        {
            tampilanMenang(1);
            break;
        }
        else if (stat[chooseHero[0][0]].Hp <= 0)
        {
            useExchange[chooseHero[0][1]] = false;
            player[0] = chooseHero[0][1];
            exchange[0] = 1;
        }
        else if (stat[chooseHero[0][1]].Hp <= 0)
        {
            useExchange[chooseHero[0][0]] = false;
            player[0] = chooseHero[0][0];
            exchange[0] = 0;
        }

        if (stat[chooseHero[1][0]].Hp <= 0 && stat[chooseHero[1][1]].Hp <= 0)
        {
            tampilanMenang(0);
            break;
        }
        else if (stat[chooseHero[1][0]].Hp <= 0)
        {
            useExchange[chooseHero[1][1]] = false;
            player[1] = chooseHero[1][1];
            exchange[1] = 1;
        }
        else if (stat[chooseHero[0][1]].Hp <= 0)
        {
            useExchange[chooseHero[1][0]] = false;
            player[1] = chooseHero[1][0];
            exchange[1] = 0;
        }

        if (stat[player[0]].Hp <= 150 && stat[player[0]].awakening[1] == false)
        {
            stat[player[0]].awakening[0] = true;
            stat[player[0]].awakening[1] = true;
        }
        centerText2(" ", " ");
        centerText2("Player 1", "Player 2", counter % 2);
        centerText2(" ", " ");
        centerText3("+ - +  HP   ", "   HP  + - +", 0, stat[chooseHero[0][*ptrExchange % 2]].Hp, stat[chooseHero[1][*(ptrExchange+1) % 2]].Hp);
        centerText3("| A |  MP   ", "   MP  | A |", 1, stat[chooseHero[0][*ptrExchange % 2]].Mp, stat[chooseHero[1][*(ptrExchange+1) % 2]].Mp);
        centerText4("+ - +  TURN", "TURN  + - +", stat[chooseHero[0][*ptrExchange % 2]].turn, stat[chooseHero[1][*(ptrExchange+1) % 2]].turn);
        centerText2(" ", " ");

        centerText4("ATK", "ATK", stat[chooseHero[0][*ptrExchange % 2]].Atk, stat[chooseHero[1][*(ptrExchange+1) % 2]].Atk);
        centerText4("DEF", "DEF", stat[chooseHero[0][*ptrExchange % 2]].Def, stat[chooseHero[1][*(ptrExchange+1) % 2]].Def);
        centerText4("REGEN HP", "REGEN HP", stat[chooseHero[0][*ptrExchange % 2]].regenHp, stat[chooseHero[1][*(ptrExchange+1) % 2]].regenHp);
        centerText4("REGEN MP", "REGEN MP", stat[chooseHero[0][*ptrExchange % 2]].regenMp, stat[chooseHero[1][*(ptrExchange+1) % 2]].regenMp);
        centerText2(" ", " ");
        for (int i = 1; i < 8; i++)
        {
            centerText2(karakterHero[chooseHero[0][*ptrExchange % 2]][i], karakterHero[chooseHero[1][*(ptrExchange+1) % 2]][i]);
        }
        centerText2(karakterHero[chooseHero[0][*ptrExchange % 2]][0], karakterHero[chooseHero[1][*(ptrExchange+1) % 2]][0]);
        centerText2(" ", " ");
        centerText2("+ - +", "+ - +");
        centerText2("| U |", "| U |");
        cout << "| | + - " << cooldown[player[0]][3] << "  + - +";
        cout << "                                                                    ";
        cout << "+ - +  " << cooldown[player[1]][3] << " - + | |\n";
        centerText2("       | S |", "| S |       ");
        cout << "| | + - +  + - " << cooldown[chooseHero[0][*ptrExchange % 2]][2];
        cout << "                                                                    ";
        cout << cooldown[chooseHero[1][*(ptrExchange+1) % 2]][2] << " - +  + - + | |\n";
        centerText2("|    \\", "/    |");
        centerText2("|  B  +  + - +    + - +  + - +  + - +", "+ - +  + - +  + - +    + - +  +  B  |");
        centerText2("|     |  | F |    | H |  | M |  | E |", "| E |  | M |  | H |    | F |  |     |");
        cout << "| | + --- +  + - " << cooldown[chooseHero[0][*ptrExchange % 2]][1] << "    + - ";
        cout << cooldown[chooseHero[0][*ptrExchange % 2]][4] << "  + - " << cooldown[chooseHero[0][*ptrExchange % 2]][5] << "  + - +";
        cout << "                  ";
        cout << "+ - +  " << cooldown[chooseHero[1][*(ptrExchange+1) % 2]][5] << " - +  ";
        cout << cooldown[chooseHero[1][*ptrExchange % 2]][4] << " - +    " << cooldown[chooseHero[1][*(ptrExchange+1) % 2]][1] << " - +  + --- + | |\n";
        centerText2(" ", " ");
        bar1();
        centerText1("COMMENT");
        bar1();
        cin >> pilih;
        usePasif(pilih);
        if (counter % 2 == 0)
        {
            centerText1("PLAYER 1");
        }
        else
        {
            centerText1("PLAYER 2");
        }
        if (pilih == 'e')
        {
            if (useExchange[player[0] == true])
            {
                *(ptrExchange+counter%2)+=1;
                continue;
            }
            else
            {
                centerText1("partner has been slain");
            }
        }
        else if (pilih == 'a')
        {
            if (stat[player[0]].awakening[1] == false)
            {
                centerText1("can't use awaken mode");
            }
            if (cooldown[player[0]][6] > 0)
            {
                centerText1("are in awaken mode");
            }
            else if (stat[player[0]].awakening[0] == true && stat[player[0]].awakening[1] == true)
            {
                openAwakening(counter, 6);
            }
            else
            {
                centerText1("can't use awaken mode again");
            }
        }
        if (stunnedImpact() == false)
        {
            if (pilih == 'b')
            {
            	centerText1("USE BASIC ATTACK");
                attack();
            }
            else if (pilih == 'f')
            {
                cekCooldownSkill(counter, 1);
            }
            else if (pilih == 's')
            {
                cekCooldownSkill(counter, 2);
            }
            else if (pilih == 'u')
            {
                cekCooldownSkill(counter, 3);
            }
            else if (pilih == 'h')
            {
                cekCooldownSkill(counter, 4);
            }
            else if (pilih == 'm')
            {
                cekCooldownSkill(counter, 5);
            }
        }
        else
        {
            centerText1("are in stunned");
            system("pause");
            continue;
        }
        
        for (int i = 0; i < 5; i++)
        {
            for (int j = 0; j < effect[i].many; j++)
            {
                specialEffect(i, j);
            }
        }
        for (int i = 0; i < 7; i++)
        {
            for (int j = 0; j < 6; j++)
            {
                if (cooldown[i][j] > 0)
                {
                    cooldown[i][j]--;
                }
            }
        }
        
        for (int i = 0; i < 7; i++)
        {
            if (stat[i].awakening[0] == true)
            {
                if (cooldown[i][6] > 0)
                {
                    cooldown[i][6]--;
                }
                else
                {
                    closeAwakening(i);
                }
            }
        }
        counter++;
        stat[player[0]].turn++;
        system("pause");
    }
}

void loadingStory(){
	string loading = "LOADING.....";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================================================|+|" << endl;
		cout << "| |                                      SAGA OF ARCANE'S WARRIORS                               | |" << endl;
		cout << "| |                                            STORY   MODE                                      | |" << endl;
		cout << "|+|==============================================================================================|+|" << endl;
		if (counter >= 0 && counter < 4){
			omicron();
			indeks = 7;
		}
		else if (counter >= 4 && counter < 8 ){
			omega();
			indeks = 8;
		}
		else if (counter >= 8){
			mu();
			indeks = 9;
		}
		cout << "|+|==============================================================================================|+|" << endl;
		cout << "| |\t\t\t\t              HP: " << stat[indeks].Hp << "                \t\t\t\t | |" << endl;
		cout << "| |\t\t\t\t              ATK: " << stat[indeks].Atk << "              \t\t\t\t | |" << endl;
		cout << "| |\t\t\t\t              DEF: " << stat[indeks].Def << "              \t\t\t\t | |" << endl;
		cout << "|+|==============================================================================================|+|" << endl; 
		for (int j = 0; j < counter; j++){
			cout << " " << loading[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
		}	
	}
	
	battleStory();
}

void loadingPvp (){
	string loading = "LOADING.....";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================|+|" << endl;
		cout << "| |                   SAGA OF ARCANE'S WARRIORS                  | |" << endl;
		cout << "| |                           PVP   MODE                         | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		// Player 1
		
		cout << "| | PLAYER 1                                                     | |" << endl;
		for (int j = 1; j < 8; j++){
			cout << "| |   " << karakterHero[chooseHero[0][0]][j] << "\t  " << karakterHero[chooseHero[0][1]][j] << "\t | |" << endl;
		}
		cout << "| |   " << karakterHero[chooseHero[0][0]][0] << "\t  " << karakterHero[chooseHero[0][1]][0] << "\t | |" << endl;
		
		cout << "| |\t\t\t \\    /      \t\t\t\t | |" << endl;
		cout << "| |\t\t\t  \\  /   ___ \t\t\t\t | | " << endl;
		cout << "| |\t\t\t   \\/   |___ \t\t\t\t | |" << endl;
		cout << "| |\t\t\t         ___| \t\t\t\t | |" << endl;
		
		// Player 2
		for (int j = 0; j < 8; j++){
			cout << "| |   " << karakterHero[chooseHero[1][0]][j] << "\t  " << karakterHero[chooseHero[1][1]][j] << "\t | |" << endl;
		}
		cout << "| | PLAYER 2                                                     | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		
		for (int j = 0; j < counter; j++){
			cout << " " << loading[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
		}	
	}
	battlePvp();
}

void tampilanAwal (){
	string loading = "LOADING.....";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================|+|" << endl;
		cout << "| |                           WELCOME TO                         | |" << endl;
		cout << "| |                    SAGA OF ARCANE'S WARRIOR                  | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		for (int j = 0; j < 8; j++){
			cout << "| |\t\t           " << karakterHero[indeks][j] << "    \t\t | |" << endl;
		}
		cout << "| |                                                              | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		
		for (int j = 0; j < counter; j++){
			cout << " " << loading[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
			indeks = counter/2;
		}	
	}
}

void pilihHeroPvp(){
	int pilihan, indeksPilih = 0, indeksHero= 0;
	while (true){
		int count = 0;
		system ("cls");
		cout << "|+|======================================|+|" << endl;
		cout << "| |       SAGA OF ARCANE'S WARRIORS      | |" << endl;
		cout << "| |            CHOOSE YOU HERO           | |" << endl;
		cout << "|+|======================================|+|" << endl;
		for (int i = 1; i < 8; i++){
			cout << "| |\t      " << karakterHero[indeksHero][i] << "\t | |" << endl;
		}
		cout << "|+|======================================|+|" << endl;
		cout << "| |\t\t   HP:" << stat[indeksHero].Hp << "  \t\t | |" << endl;
		cout << "| |\t\t   MP:" << stat[indeksHero].Mp << "  \t\t | |" << endl;
		cout << "| |\t\t   DEF:" << stat[indeksHero].Def << " \t\t | |" << endl;
		cout << "| |\t\t   ATK:" << stat[indeksHero].Atk << " \t\t | |" << endl;
		cout << "|+|======================================|+|";
		
		
		if(indeksHero==0) {
			cout<<"\n| |           ===>> ALPHA <<===          | |\n";	
		} 
		else if(indeksHero==1) {
			cout<<"\n| |           ===>> BETA  <<===          | |\n";
		} 
		else if(indeksHero==2) {
			cout<<"\n| |           ===>> GAMMA <<===          | |\n";
		} 
		else if(indeksHero==3) {
			cout<<"\n| |           ===>> DELTA <<===          | |\n";
		}
		else if(indeksHero==4) {
			cout<<"\n| |           ===>> ZETA  <<===          | |\n";
		}
		else if(indeksHero==5) {
			cout<<"\n| |           ===>>  XI   <<===          | |\n";
		}
		cout << "|+|======================================|+|" << endl;
		
		pilihan=getch();
		if (pilihan == 13) {
			for (int i = 0; i < 2; i++){
				for (int j = 0; j < 2; j++){
					if (chooseHero[i][j] == indeksHero){
						cout << "CAN'T CHOOSE A HERO" << endl;
						count++;
						system ("pause");
					}
				}
			}
			if ( count == 0){
				chooseHero[indeksPilih/2][indeksPilih % 2] = indeksHero;
				indeksPilih++;
				if (indeksPilih >= 4){
					break;
				}
			}
		}
        else if (pilihan == 75) {
        	indeksHero--;
        	if (indeksHero < 0){
        		indeksHero = 5;
			}
		}
        else if (pilihan == 77){
        	indeksHero++;
        	if (indeksHero > 5){
        		indeksHero = 0;
			}
		} 	
	}
	system ("pause");
	loadingPvp();
}

void pilihHeroStory(){
	int pilihan, indeksPilih = 0, indeksHero= 0;
	while (true){
		int count = 0;
		system ("cls");
		cout << "|+|======================================|+|" << endl;
		cout << "| |       SAGA OF ARCANE'S WARRIORS      | |" << endl;
		cout << "| |            CHOOSE YOU HERO           | |" << endl;
		cout << "|+|======================================|+|" << endl;
		for (int i = 1; i < 8; i++){
			cout << "| |\t      " << karakterHero[indeksHero][i] << "\t | |" << endl;
		}
		cout << "|+|======================================|+|" << endl;
		cout << "| |\t\t   HP:" << stat[indeksHero].Hp << "  \t\t | |" << endl;
		cout << "| |\t\t   MP:" << stat[indeksHero].Mp << "  \t\t | |" << endl;
		cout << "| |\t\t   DEF:" << stat[indeksHero].Def << " \t\t | |" << endl;
		cout << "| |\t\t   ATK:" << stat[indeksHero].Atk << " \t\t | |" << endl;
		cout << "|+|======================================|+|";
		
		
		if(indeksHero==0) {
			cout<<"\n| |           ===>> ALPHA <<===          | |\n";	
		} 
		else if(indeksHero==1) {
			cout<<"\n| |           ===>> BETA  <<===          | |\n";
		} 
		else if(indeksHero==2) {
			cout<<"\n| |           ===>> GAMMA <<===          | |\n";
		} 
		else if(indeksHero==3) {
			cout<<"\n| |           ===>> DELTA <<===          | |\n";
		}
		else if(indeksHero==4) {
			cout<<"\n| |           ===>> ZETA  <<===          | |\n";
		}
		else if(indeksHero==5) {
			cout<<"\n| |           ===>>  XI   <<===          | |\n";
		}
		cout << "|+|======================================|+|" << endl;
		
		pilihan=getch();
		if (pilihan == 13) {
			for (int i = 0; i < 2; i++){
				for (int j = 0; j < 2; j++){
					if (chooseHero[i][j] == indeksHero){
						cout << "CAN'T CHOOSE A HERO" << endl;
						count++;
						system ("pause");
					}
				}
			}
			if (count == 0){
				chooseHero[0][indeksPilih] = indeksHero;
				indeksPilih++;
				if (indeksPilih >= 2){
					break;
				}
			}
		}
        else if (pilihan == 75) {
        	indeksHero--;
        	if (indeksHero < 0){
        		indeksHero = 5;
			}
		}
        else if (pilihan == 77){
        	indeksHero++;
        	if (indeksHero > 5){
        		indeksHero = 0;
			}
		} 	
	}
	system ("pause");
	loadingStory();
}

void tampilanInStory (){
	string loading = "LOADING.....";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================================================|+|" << endl;
		cout << "| |                                      SAGA OF ARCANE'S WARRIORS                               | |" << endl;
		cout << "| |                                            STORY   MODE                                      | |" << endl;
		cout << "|+|==============================================================================================|+|" << endl;
		omicron();
		for (int j = 1; j < 8; j++){
			cout << "| | " << karakterHero[0][j] << karakterHero[1][j] << " \t\t\t\t\t\t | |" << endl;
		}
		cout << "|+|==============================================================================================|+|" << endl;
		
		for (int j = 0; j < counter; j++){
			cout << " " << loading[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
			indeks = counter/2;
		}	
	}
	pilihHeroStory();
}

void tampilanInPvp (){
	string loading = "LOADING.....";
	int indeks, counter = 0;
	for (int i = 1; i < 60; i++){
		system ("cls");
		cout << "|+|==============================================================|+|" << endl;
		cout << "| |                   SAGA OF ARCANE'S WARRIORS                  | |" << endl;
		cout << "| |                           PVP   MODE                         | |" << endl;
		cout << "|+|==============================================================|+|" << endl;
		for (int j = 1; j < 8; j++){
			cout << "| | " << karakterHero[0][j] << " \t\t\t\t\t | |" << endl;
		}
		
		cout << "| |\t\t\t \\    /      \t\t\t\t | |" << endl;
		cout << "| |\t\t\t  \\  /   ___ \t\t\t\t | | " << endl;
		cout << "| |\t\t\t   \\/   |___ \t\t\t\t | |" << endl;
		cout << "| |\t\t\t         ___| \t\t\t\t | |" << endl;
		
		for (int j = 1; j < 8; j++){
			cout << "| |\t\t\t\t      " << karakterHero[1][j] << "\t | |" << endl;
		}
		
		cout << "|+|==============================================================|+|" << endl;
		
		for (int j = 0; j < counter; j++){
			cout << " " << loading[j];
		}	
		cout << endl;
		if (i % 5 == 0){
			counter++;
			indeks = counter/2;
		}	
	}
	pilihHeroPvp();
}

int main()
{
    char pilihan;
    int pola = 99;
    tampilanHero();
    tampilanAwal();
    atributeCharacter();
    while (true)
    {
        system("cls");
        bar();
        cout << "| |                     MENU                     | |\n";
        bar();
        for (int i = 0; i < 3; i++)
        {
            if (pola % 3 == i)
                cout << "\033[94m";
            cout << "|+|==============================================|+|";
            if (i == 0)
                cout << "\n| |                  STORY MODE                  | |\n";
            if (i == 1)
                cout << "\n| |                   PVP MODE                   | |\n";
            if (i == 2)
                cout << "\n| |                     EXIT                     | |\n";
            cout << "|+|==============================================|+|\n";
            if (pola % 3 == i)
                cout << "\033[0m";
        }
        pilihan = getch();
        if (pilihan == 13)
            break;
        else if (pilihan == 72)
            pola--;
        else if (pilihan == 80)
            pola++;
    }
    if (pola % 3 == 0)
    {
        tampilanInStory();
    }

    else if (pola % 3 == 1)
    {
        tampilanInPvp();
    }
    else if (pola % 3 == 2)
    {
        tampilanExit();
        return 0;
    }
}
