# ObsluhaTlacitka

## Účel/Zadání/Funkce

Cílem projektu je vytvořit program pro mikrokontrolér STM8S208RB, který reaguje
na stistknutí uživatelského tlačítka a přepíná stav zelené LED.

## Schéma zapojení

![schéma zapojení](./docs/schema_Tlacitko.png)

## Popis funkce

1. Po zapnuti se nastavi tlacitko jako vstup a LED jako vystup.
2. Program neustale kontroluje, jestli je tlacitko stisknute.
3. Po stisknuti pocka 20ms, aby zabranil chybnemu zaznamenani stisku.
4. Potom ceka, dokud tlacitko nespustime.
5. Po uvolneni tlacitka se LED prepne - pokud svitila, zhasne, a pokud byla zhasnuta, rozsviti se.

## Zhodnocení

Na tomto projektu jsem se naucil spoustu veci
zlepsil jsem se v navigovani vskodu a githubu

Svou práci bych ohodnotil chvalitebně, protože jsem nepracoval úplně samostatně
Diky pomoci jsem ale pochopil vetsinu kodu jak funguje

