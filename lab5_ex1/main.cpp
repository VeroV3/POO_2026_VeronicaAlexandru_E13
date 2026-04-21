
#include "Number.h"
#include <cstdio>

int main() {
  
    // Constructorul principal (cu string și bază)  
    Number n1("10110010", 2);   // Număr binar (baza 2)
    Number n2("734", 8);         // Număr octal (baza 8)
    Number n3("FF", 16);         // Număr hexazecimal (baza 16)
    
    // Constructorul pentru întregi (conversie implicită)
    Number n4 = 12345;           // Creează numărul 12345 în baza 10
    Number n5(255);              // Creează numărul 255 în baza 10
    Number n6;                   // Creează numărul 0 în baza 10 (valoare implicită)
    
   
    printf("METODE DE BAZĂ\n");
    printf("n1 are %d cifre și este scris în baza %d\n", 
           n1.GetDigitsCount(), n1.GetBase());
    printf("n2 are %d cifre și este scris în baza %d\n", 
           n2.GetDigitsCount(), n2.GetBase());
    printf("n3 are %d cifre și este scris în baza %d\n", 
           n3.GetDigitsCount(), n3.GetBase());
    
   
    printf("\nNumerele inițiale:\n");
    printf("n1 (binar): "); n1.Print();
    printf("n2 (octal): "); n2.Print();
    printf("n3 (hexazecimal): "); n3.Print();
    printf("n4 (zecimal): "); n4.Print();
    
  
    
    printf("\nOPERATORUL INDEX\n");
    printf("Cifrele lui n1 (binar): ");
    for (int i = 0; i < n1.GetDigitsCount(); i++) {
        printf("%c ", n1[i]);  
    }
    printf("\n");
    
    // Modificarea unei cifre folosind operatorul []
    printf("\nModificăm prima cifră a lui n1 din '1' în '0':\n");
    printf("Înainte: "); n1.Print();
    n1[0] = '0';  // Schimbă prima cifră
    printf("După:   "); n1.Print();
    
    // Restaurăm valoarea originală pentru testele următoare
    n1 = Number("10110010", 2);
    
   //op aritm
    
    printf("\nOPERAȚII ARITMETICE\n");
    printf("n1 (binar): "); n1.Print();
    printf("n2 (octal): "); n2.Print();
    printf("n3 (hexazecimal): "); n3.Print();
    
    // Exemplu din ex: n1 = (n2 + n3 - n1) + n1... rez baz 16
    printf("\nCalcul: n1 = (n2 + n3 - n1) + n1\n");
    n1 = (n2 + n3 - n1) + n1;
    printf("Rezultatul (în baza 16): "); n1.Print();
    
    //operatorul +=
    printf("\nDemonstrație += : n4 = 12345, n5 = 255\n");
    printf("n4 înainte: "); n4.Print();
    printf("n5: "); n5.Print();
    n4 += n5;
    printf("n4 după n4 += n5: "); n4.Print();
    
    //operatorul -=
    printf("\nDemonstrație -= :\n");
    printf("n4 înainte: "); n4.Print();
    n4 -= n5;
    printf("n4 după n4 -= n5: "); n4.Print();
    //sw base
    printf("\nSCHIMBAREA BAZEI\n");
    printf("n1 în baza 16: "); n1.Print();
    printf("Schimbăm n1 în baza 2...\n");
    n1.SwitchBase(2);
    printf("n1 în baza 2: "); n1.Print();
    
    printf("\nSchimbăm n1 în baza 10...\n");
    n1.SwitchBase(10);
    printf("n1 în baza 10: "); n1.Print();
    

    printf("\nOPERATORII RELAȚIONALI\n");
    
    Number a("100", 10);   // 100 în baza 10
    Number b("200", 10);   // 200 în baza 10
    Number c("100", 10);   // 100 în baza 10
    
    printf("a = "); a.Print();
    printf("b = "); b.Print();
    printf("c = "); c.Print();
    
    printf("a > b: %s\n", (a > b) ? "true" : "false");
    printf("a < b: %s\n", (a < b) ? "true" : "false");
    printf("a >= b: %s\n", (a >= b) ? "true" : "false");
    printf("a <= b: %s\n", (a <= b) ? "true" : "false");
    printf("a == c: %s\n", (a == c) ? "true" : "false");
    printf("a != b: %s\n", (a != b) ? "true" : "false");
    
    // Comparație între numere cu baze diferite
    printf("\nComparație între baze diferite:\n");
    Number bin("1111", 2);     // 15 în baza 10
    Number dec("15", 10);      // 15 în baza 10
    Number hex("F", 16);       // 15 în baza 10
    
    printf("1111 (binar) = "); bin.Print();
    printf("15 (zecimal) = "); dec.Print();
    printf("F (hexazecimal) = "); hex.Print();
    printf("bin == dec: %s\n", (bin == dec) ? "true" : "false");
    printf("bin == hex: %s\n", (bin == hex) ? "true" : "false");
    
//--n  si n--
    printf("\nOPERATORUL DE DECREMENTARE \n");
    
    Number decNum("12345", 10);
    printf("Numărul inițial: "); decNum.Print();
    
    // Prefix decrement (elimină prima cifră)
    printf("\nPrefix decrement (--decNum) - elimină prima cifră:\n");
    --decNum;
    printf("După --decNum: "); decNum.Print();  // "2345"
    
    --decNum;
    printf("După încă un --decNum: "); decNum.Print();  // "345"
    
    // Postfix decrement (elimină ultima cifră)
    printf("\nPostfix decrement (decNum--) - elimină ultima cifră:\n");
    decNum--;
    printf("După decNum--: "); decNum.Print();  // "34"
    
    decNum--;
    printf("După încă un decNum--: "); decNum.Print();  // "3"
    
//atrib sir car
    
    printf("\nATRIBUIREA DE LA ȘIRURI \n");
    
    Number strNum(0);  // Inițial 0
    printf("Înainte: "); strNum.Print();
    
    strNum = "13579";
    printf("După strNum = \"13579\": "); strNum.Print();
    
    strNum = "ABCD";
    printf("După strNum = \"ABCD\" (în baza curentă 10, 'A' e invalid -> '0'): "); 
    strNum.Print();
    
   //constr atrib si mutare
    
    printf("\nCONSTRUCTORI DE COPIERE ȘI MUTARE\n");
    
    Number original("ABCDEF", 16);
    printf("Original: "); original.Print();
    
    // Copy constructor
    Number copy = original;
    printf("Copie (copy constructor): "); copy.Print();
    
    // Move constructor
    Number moved = std::move(copy);
    printf("Mutare (move constructor): "); moved.Print();
    printf("Sursa după mutare (ar trebui să fie goală): "); copy.Print();
   //atrib prin copy si mutare
    printf("\nATRIBUIREA PRIN COPIERE ȘI MUTARE\n");
    
    Number target1("111", 2);
    Number target2("222", 8);
    
    printf("Înainte de atribuire:\n");
    printf("target1: "); target1.Print();
    printf("target2: "); target2.Print();
    
    // Copy assignment
    target1 = target2;
    printf("\nDupă target1 = target2 (copy assignment):\n");
    printf("target1: "); target1.Print();
    printf("target2: "); target2.Print();
    
    // Move assignment
    target1 = std::move(target2);
    printf("\nDupă target1 = std::move(target2) (move assignment):\n");
    printf("target1: "); target1.Print();
    printf("target2 după mutare: "); target2.Print();
   
    printf("\n=== TESTE CU CAZURI LIMITĂ ===\n");
    
    // Numărul 0
    Number zero(0);
    printf("Zero: "); zero.Print();
    
    // Numărul cu o singură cifră
    Number single("5", 10);
    printf("Număr cu o cifră: "); single.Print();
    --single;
    printf("După -- (elimină prima cifră): "); single.Print();  // Devine 0
    
    // Numărul maxim în baza 16 (toate cifrele)
    Number maxHex("FFFFFFFFFFFFFFFF", 16);
    printf("Număr maxim în baza 16: "); maxHex.Print();
    
  //conversii baze dif
    printf("\n=== CONVERSII ÎNTRE BAZE ===\n");
    
    Number conv("FF", 16);
    printf("FF în baza 16: "); conv.Print();
    
    conv.SwitchBase(2);
    printf("FF în baza 2: "); conv.Print();
    
    conv.SwitchBase(8);
    printf("FF în baza 8: "); conv.Print();
    
    conv.SwitchBase(10);
    printf("FF în baza 10: "); conv.Print();
    
  //exemplu ex:
    
    printf("\n=== EXEMPLUL COMPLET DIN ENUNȚ ===\n");
    
    // Recreăm obiectele pentru exemplul din enunț
    Number ex1("10110010", 2);
    Number ex2("734", 8);
    Number ex3("FF", 16);
    
    printf("n1 are %d digits and it is written in base %d\n", 
           ex1.GetDigitsCount(), ex1.GetBase());
    
    printf("Digits of n1: ");
    for (int tr = 0; tr < ex1.GetDigitsCount(); tr++) {
        printf("%c ", ex1[tr]);
    }
    printf("\n");
    
    printf("n1: "); ex1.Print();
    printf("n2: "); ex2.Print();
    
    ex1 = (ex2 + ex3 - ex1) + ex1;
    printf("After operation, n1 (in base 16): "); ex1.Print();
    
    ex1.SwitchBase(2);
    printf("n1 in base 2: "); ex1.Print();
    
    if (ex1 > ex2) {
        printf("n1 is bigger than n2\n");
    } else {
        printf("n2 is bigger than n1\n");
    }
    
    Number ex4 = 12345;
    printf("ex4 = 12345: "); ex4.Print();
    
    ex1 = 255;
    printf("ex1 = 255: "); ex1.Print();
    
    ex4 += ex1;
    printf("ex4 += ex1: "); ex4.Print();
    
    ex4 = "13579";
    printf("ex4 = \"13579\": "); ex4.Print();
    
    --ex4;
    printf("--ex4 (remove first digit): "); ex4.Print();
    
    ex4--;
    printf("ex4-- (remove last digit): "); ex4.Print();
    
   
    printf("\nPROGRAMUL E ÎNCHEIAT CU SUCCES\n");
    
    return 0;
}