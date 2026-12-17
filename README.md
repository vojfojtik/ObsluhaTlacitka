# ObsluhaTlacitka

## Účel/Zadání/Funkce

Cílem projektu je vytvořit program pro mikrokontrolér STM8S208RB, který při uvolnění uživatelského tlačítka přepne stav zelené LED.

## Schéma zapojení

![schéma zapojení](./docs/schema_Tlacitko.png)

## Popis funkce

1. Po zapnuti se nastavi tlacitko jako vstup a LED jako vystup.
2. Program neustale kontroluje, jestli je tlacitko stisknute.
3. Po stisknuti pocka 20ms, aby zabranil chybnemu zaznamenani stisku.
4. Potom ceka, dokud tlacitko nespustime.
5. Po uvolneni tlacitka se LED prepne - pokud svitila, zhasne, a pokud byla zhasnuta, rozsviti se.

## Zhodnocení
Na projektu jsem si poprvé vyzkoušel práci s piny STM8, tlačítko PE4 jako vstup a LED PC5 jako výstup.
Program reaguje na hranu, takže LED se přepne jednou při uvolnění, i když tlačítko držím dlouho.

Nejtěžší byl pro mě Git a Github, protože jsem měl nějaké problémy s git push který neaktualizoval moje git repo.
Nečekal jsem že program co má jenom přepínat LEDku bude celkem složitý.

Svou práci bych ohodnotil chvalitebně, protože jsem nepracoval úplně samostatně.
Diky pomoci jsem ale pochopil vetsinu kodu jak funguje. Myslim si ze kod bych umel napsat znovu.

