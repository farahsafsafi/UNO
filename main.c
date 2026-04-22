#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void main_card (char t[4])
 { printf("                                    M   A   I   N      \n");
   printf("                                 ___________________   \n");
   printf("                               *                     *  \n");
   printf("                               ^         * * * * * * ^  \n");
   printf("                               ^ %s   *           * ^  \n",t);
   printf("                               ^     *             * ^  \n");
   printf("                               ^   *               * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *      U N O      * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *                 * ^  \n");
   printf("                               ^ *               *   ^  \n");
   printf("                               ^ *             *     ^  \n");
   printf("                               ^ *           *  %s  ^  \n",t);
   printf("                               ^ * * * * * *         ^  \n");
   printf("                               * ___________________ *  \n");

    }

void attendre(float temps);


int main()
{
system("color B0");

  // ****************************** We fill the cards here *******************************


 char cartes[108][4]={"0 R","1 R","1 R","2 R","2 R","3 R","3 R","4 R","4 R","5 R","5 R","6 R","6 R","7 R","7 R","8 R","8 R","9 R","9 R","+2R","+2R","I R",
"I R","P R","P R","0 B","1 B","1 B","2 B","2 B","3 B","3 B","4 B","4 B","5 B","5 B","6 B","6 B","7 B","7 B","8 B","8 B","9 B","9 B","+2B","+2B","I B",
"I B","P B","P B","0 V","1 V","1 V","2 V","2 V","3 V","3 V","4 V","4 V","5 V","5 V","6 V","6 V","7 V","7 V","8 V","8 V","9 V","9 V","+2V","+2V","I V",
"I V","P V","P V","0 J","1 J","1 J","2 J","2 J","3 J","3 J","4 J","4 J","5 J","5 J","6 J","6 J","7 J","7 J","8 J","8 J","9 J","9 J","+2J","+2J","I J",
"I J","P J","P J","+4 ","+4 ","+4 ","+4 ","J  ","J  ","J  ","J  "};

 //for(i=0;i<1;i++){
        //puts (cartes [i]);}

 int nb_tour,nb_win1,nb_win2,c,round,trouve,lenjo2,lenjo1;
 int choix, x,i,j,compteur;
 char nomjo1[30],nomjo2[30],nomjo[30];
 int total=108,totaljo1,totaljo2 ;
 char main[4],uno;
 char joueur1[50][4],joueur2[50][4];
 int score1,score2;
 int num1,num2;
 char color ,p;
 clock_t temps,t0;

 char couleur[5]={'B','V','J','R'};
 char machine[50][4],joueur[50][4];
 int numb,lenbot,lenjo,totalbot,totaljo,score,scoreb,num,pioche,n;

   srand(time(NULL));// helps the user get a different random cards roll at every given second.




    printf("                                                                                               .:irvLuuIU2uJv7i:.   \n" );
printf("                                                                              .:i7Yu1I2IU2u1j1JuJ1jUu215U2Jsri.   \n"     );
printf("                                                                       .:7IPggRDgdPqq5S2I2IU212U21I2I2SIKSPPDDQQBQQPs:    \n");
printf("                                                                   :vKEggDPP5SI5UIUI1IUIU2U2UIU21212U212UI2XqDggKs:.    \n");
printf("                                                               :uPgDDqKII22U21I1212u2121UuUUU1212121U1I155EDqr     .sZBBBQBBBBBQSi    \n");
printf("                                                           .vPZMdPI5UI1I12121U1U1UU212u2121U1U12U21U1IUqZZv    rBBBBRS7i.....i7SQBBBBr        \n");
printf("                                                        :jEgZKS2IU212u212u2121U12U21U12U21IUI12U212UIXgqi   7BBBI.                 :PBBB:     \n");
printf("                                                     iIgDdS52I121U1212U2uU12U21U121212UIU5SKS5U2122KDP:   EBBJ    ................    .EBBr     \n");
printf("                                                  i2Mgb55221IU2u21U1212U21U12U212UIUIIqPDEP2KES25IDb:   QBB:   .......................   JBB.      \n");
printf("                                               .Jggd55U21U1U12121212U21UU212UIU5IXqDZZSv.    :ZKPg7   PBBi  ...........      ...........   EBD        \n");
printf("                                             iPgESI2212uU12u21U1Uu21U1U121IUISEZDPu:     .XE  sBd   7BBB  .........              .........  .QB       \n");
printf("                                           JZgKSU21U12121212uU1U12U21UuUUI2XZP7.     YQBBBMBI  U   BBBD  ........   :qQBBBBBBBZ7   .........  BB      \n");
printf("                                        .UMEX2IU21212UU1U1U1212121Uu2U21I5EEi   .IBBBB1.   EB    iBBBQ  .......   ZBBBBBBBBQBBBBBR.  ........  BB     \n");
printf("                                      :Kgd55UI12u21U121212U22IU2UUu212UIqgY   ZBBD.      .  BB  IBBBB  .......  2BBBQBBBBBBBBBQBKBBb  ........  QB    \n");
printf("                                    :XQP5UIU21212u212UI2I5KPZEPI5U21215Eq   sQBXBb  ....... :BrjBBBBr .......  QBBBBBBBBBBBQBBqvYvqBB  ........  BP   \n");
printf("                                  .Sgd5IU21UUUU2UIU5IXKZZDKJ::YDZq552Iqi  .BBEYLqBi ........ gBBBBBB  ....... JBBU     :UBBBg77u1ULsBB  ........ ZB   \n");
printf("                                 jRbSUI121212UI2SKdEgP2i.       :5gdqSb  IBQsY1JLBB  .......  BBBBBb .......  BB    ..    .QBgYJUJvvQBB  .......  BP  \n");
printf("                               rgZI5U2U21I25SPdgE5r.     idBBBg    vPgQ7  BB71u1vYQR ........ :BBBB7 ......: .Br  QQEDZZ5:  iBQj7YbBBBB7 ........ BB  \n");
printf("                             .PgqU21I25IqPgZbui     .IBBBBK: .RBBJ   .SB. 7BZvjvjgBB: .......  gBBB: ....... .Bi .BS5I55PDb   BBXQBB2iBB  ......: vB  \n");
printf("                            7RPSUI2SKZZZI7.     rPBBBEr.        rBBB:   i  BBJ7EQBgBB  :......  BBBr ......:  BP  gX12U2U5qM.  BBBP7i2BB  ....... .B: \n");
printf("                          .qM55155Edu:     :dQBBBQBBi   .......    IBQZ     BBBBBUiJBK ........ iBB5 ........ BB  UE51212U5SR  iBPiLRBBQ. :.....: .B: \n");
printf("                         igd2I25KMj    7BBBBdr   iBBB  ...........   :QBB1  :BQqrr2BBB  .......  BBB  ....... .Bu  Mq51U121IPX  BBPBBBQB  ....... :B. \n");
printf("                        JMKUIUKDK   sBBB7.     .  BBBB  .............   vBBQ QBiYMBBBBB  .......  BQ  ........ dB.  MP5221U1Xg  vBBBBBBB ........ KB  \n");
printf("                      .dgXUIIZdi  :BBdBQ  .......  BBBi ................   qBBBBBBBBBBBU ........ 7BB  .......  QB.  KgP5SIS5Q:  BBBBBB. .......  BB  \n");
printf("                      :RPIIUP7   BBQJ7KBJ ........ 7BBB  .................   .KQBBBQBBBB  .......  BB: ........  DBu  .IZZgERQ. .BBBBBi ........ :B:  \n");
printf("                   .7i .gS25q  rBBjsu1vBB  .......  QBBg ..........:........    :MBBBBBBB  .......  BB  ........  iBBr    ...   BBBBQ  ........  BB   \n");
printf("               iZBBBBQ  vZI2Z.  BBLjUus7BB  .......  BBB: ........    .........    vBQBBBL ........ uQB  .........  sBBBu.   .PBBBZ.  ........  BB    \n");
printf("           1BBBBRv.  BB  dK5XD  .BgLJYvEQBr ........ uBBB  ......:  7   ..........   .KBQB  .......  BBB  ..........  .1QBBBBBBI.    ........  DQ:    \n");
printf("        gQBRI:       jB: .M55du  DB175BBBBB  .......  BBBK .......: uBP    ..........   rBB ........  BQB.  ..........            ..........  BBi     \n");
printf("      jBQBB    .....  BB  sDISg.  BBRBBPi7BQ  .......  BBB  ........ BBBBr   ..........   :  :....... 2BBBX   ............................  .BB.      \n");
printf("    iBBBBBBQ  ......:  BQ  EP2Pb  :QBDLiJgBB: ........ SBQB  .......  BBBBBP.   ..........    :......  QBBBBv   .......................    RBB        \n");
printf("   BBBBBBBBBi ........ qB: :gS2gL  QB7rEQBQBB  .......  QBBU ........ iBQBBBQBL    ........:.......... .BBBBBBj     ................    .QBBP         \n");
printf("   BBQBQBBBBB  .......  BB  2d55M   BBBBBQBBBP ........ .BBB  .......  QBBBQBBBBR:   .................. PBBBBBBBBv.                  :qBBQB.          \n");
printf("    BBBBBBBBBM ........ .BP  gS5qb  rBBBBBBBBB. ........ ZQBB  .......  QBQBBBBBBBBI    ...............  BBBBBBBBBBBMUi.       .:LPBBBBBBY            \n");
printf("    :BBBBBBQBB: ........ ZB  :gI5Z7  BBBBBBBBBB  .......  BBB7 ........ 7BBBBBBBBBBBBBr   .............. .BBBBBBBBBBBBBQBQBQBBBBBBBBBBBL              \n");
printf("     QBBBBQBQBB  .......  BB  5dUXg   BBBBBBBBBX ........ :BBB  .......  BQBQBBBQBBBBBBBP.   ...........  EBBBBBBBBBBBBBBBBBBBBBBBQBRi                \n");
printf("      BBBBBBBBBP ........ :Q5  DX2dK  LBBBBBBBBB  .......  BBQB  .......  BBBBBBBBBBBQBQBBBv    .........  BBBBBBBBBBBBBBBBQBQBBBEi                   \n");
printf("      rBBBBBQBBB. ........ BB  rDSIMi  BBBBBBBBBB  ....... .BBBi ........ JBjEBBQBBBBBBBBBQBBR:   ....     rBbidBBBBBBBBBBBBEs.                       \n");
printf("       BBQBQBBdBB  .......  BB  qq5Xg   BBBBBQBBB7 .......  BBBB  .......  BQ  IBQBBBBBBBBBBBBBB5       rPBBBL                                        \n");
printf("        BBBBR1r5BK ........ iBv  M55P5  1BBBQBBBBB ........ jBBBZ  ....... .BL   :gBBBBBQBBBBBBBBBQ7jBBBQBBB   7vi..    ..isbBr                       \n");
printf("        uQBUvY1vBQ  .......  BB  rMISg:  BBBBBBBBB  :...... :BBQB. ........ DQ      vBBBBBBBBBBQBBBBBBBBBQ:  :ZDEdDZgZDEgZMBZ                         \n");
printf("         BQvYUuJ7BB  .......  BB  KD5Pg  .BBBBBBBB ........ .BBBQB  .......  BQ  PL    dBBQBBBBBBBBBBBBBv   SgXI2IUI252SIZM7                          \n");
printf("         .BQYuJ71BBL ........ rBb  UMdQ2  MBBBBBBr ........ iBBBBQq ........ .Br  BRI.   iBBBBBBBBBgv     sDP2I12uU121IXRX.                           \n");
printf("          KBU7YRBBBB  ........ vQB   LqQ  :BBBBB5  ........ EBBBBBB. .....    PB  :RbgPv    IBB1.      r1Zb522U2uU1IUSdgr                             \n");
printf("           BBXBBBsrBB  ........ .QBK      KBBBB:  ........  BBBBBBBB        i5BBP  2q2Kbg5:       :YPEgPPII12u21UUIIdgU                               \n");
printf("           .BBBKrr2BBX  ........  iBBBQBBBBBI.  .........  BBBBBBBBBv  :YMQBQBB7  .PII152PZZvi7XbgEPS525U21212u2U5KRq.                                \n");
printf("            DQU:jRBBBQs  .........    :ii.    ..........  BBBBBBBQBBBBBBBBBQB1   2gSI1U1IU55PddXS25U2121212u2122qgE:                                  \n");
printf("             BQZBBBBBBBU  ...........      ...........   BB.BBBBBBQBBBBBQBBZ   vZb2I1UU21212UIU2U2121212121IU5Kgdr                                    \n");
printf("             .BBBBBBBQBBM   ........................   qBB  .BBBBBBBBBBQs.   :ZEX2I12121212121212121U121UUIIPgdi                                      \n");
printf("              vBBBBBQBBBBBi   ..................     bBB.    EBBBBBK:      rSgXIU21212u21U1Uu2UUu21U1UU2UXPRKi                                        \n");
printf("               jBBBBBBBBBBBBr     .........       JBBBY  .gL  QY      :vqEgbq2I1U1212121U1U1Uu2U212UI2SSggS:                                          \n");
printf("                7BBBQBBBQBBBBBdr             .LgBBBBS   sMdM.    .rIbgEbX5I5U2u212121Uu21U1U1212U2U55dgZ7.                                            \n");
printf("                 .BQBBBBBBBBBBBBBBBgdXXSdgBBBBBQBBg   7EEI5SZIUqDZEqXIIU21212UUu2U212121U12u212U5Ibgg2:                                               \n");
printf("                   IBBBBBBBBBBBBBBBBBBBBBBBBBBBBS   :EEX22UI2KKK25221U1U1U1UUU12UUu2u212u2U2U55bDgSr                                                  \n");
printf("                     2BBBBBBBBBBBBBQBQBBBBBBBD:   :KgXIUUuUu21IU212U2U2u21U1Uu2u2u2U2u2UI2SXEggIr                                                     \n");
printf("                       :PBBBQBBBBBBBBBBBBM7     vZZP2IU2u212U21U1UuUuU12U2121U1U12U2U52KPggdJi                                                        \n");
printf("                           .7uXqbq5Yr.      .LbZd5I1212u2u2U212121U1212u21212U2U5ISXdDgd5r.                                                           \n");
printf("                                       .iuqgZbSS221212121U1212u2121U12U2UIU5ISSdEggdur.                                                               \n");
printf("                              .rXgBBBQQgDPq5525U212U2121U1U1I12UIU2U5255PPEZgDd2v:                                                                    \n");
printf("                                  .r1PDMgDPPKX25UI2IU2UIU2UIUIISSqPEZgDDPSLr.                                                                         \n");
printf("                                         .::r7LLJsJJusuJjJJssvv7ri:..                                                                                 \n");





   // ****************************** We Designed this  *******************************


 printf("                              * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *                              \n");
 printf("                          _______________________________________________________________________________________________________________                          \n\n");
 printf("                          |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *|                          \n");
 printf("                          |* * * *                                                                                               * * * *|                          \n");
 printf("                          |* * *                                                                                                   * * *|                          \n");
 printf("                          |* *                                                                                                       * *|                          \n");
 printf("                          |*                                           *|  *|  ***   **|  ******|                                      *|                          \n");
 printf("   * * * * *  * * * *|    |*                                           *|  *|  *| *  **|  *|  **|                                      *|    |* * * * *  * * * * *  \n");
 printf("   * * * * *  * * * *|    |*                                           *|  *|  *|  * **|  *|  **|                                      *|    |* * * * *  * * * * *  \n");
 printf("  |                       |*                                           *****|  *|   ***|  ******|                                      *|                        | \n");
 printf("  |                       |* *                                                                                                       * *|                        | \n");
 printf("  |                       |* * *                                                                                                   * * *|                        | \n");
 printf("  |                       |* * * *                                                                                               * * * *|                        | \n");
 printf("  |                       |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *|                        | \n");
 printf("  |                       _______________________________________________________________________________________________________________                        | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |       * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *        |  \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("    |                                                                                                                                                          | \n");
 printf("      |                                                                                                                                                      | \n");
 printf("       |                                           ~   W E L C O M E     T O     T H E    U N O     G A M E   ~                                             | \n");
 printf("      |                                                                                                                                                      | \n");
 printf("    |                                                    (Made  by Farah Safsafi & Hajer Zayet ... Enjoy!)                                                     | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("    |                                                                                                                                                          | \n");
 printf("      |                                                                                                                                                      | \n");
 printf("       |                                                       1) PLAY VS THE MACHINE                                                                       | \n");
 printf("      |                                                                                                                                                      |  \n");
 printf("    |                                                                                                                                                          | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                            2) PLAY VS A FRIEND                                                                               | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("    |                                                                                                                                                          | \n");
 printf("      |                                                                                                                                                      | \n");
 printf("       |                                                       3) QUIT GAME                                                                                 | \n");
 printf("      |                                                                                                                                                      | \n");
 printf("    |                                                                                                                                                          | \n");
 printf("  |                                                                                                                                                              |  \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("  |                                                                                                                                                              | \n");
 printf("   * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * *  \n");
 printf("   * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * *  \n");
 printf("   _______________________________________________________________________________________________________________________________________________________________  \n\n\n");



// *******************************************************************************************************************




    // ****************************** We now store their choices *******************************





     do{
      printf("  |  PLEASE WRITE DOWN YOUR CHOICE >>");
      scanf("%i", &choix);fflush(stdin);}

  while ((choix!=1)&&(choix!=2)&&(choix!=3));

      printf("\n");





 printf("\n\n");
 printf("     ______________________________________________________________________________________________________________________________________________________\n\n");
 printf("  |                       |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *|                          \n");
 printf("  |                       |* * * *                                                                                               * * * *|                          \n");
 printf("  |                       |* * *                                      Here are some tips !                                         * * *|                          \n");
 printf("  |                       |* *                        __________________________________________________                             * *|                          \n");
 printf("  |                       |*                                                                                                           *|                          \n");
 printf("  |                       |*                   1)  To choose the card you want to play, type it's ID Number.                           *|                          \n");
 printf("  |                       |*                   2) 'X' to withdraw a card, type the card ID 8, only one time per turn.                  *|                          \n");
 printf("  |                       |*                   3) 'USD' Refers to used cards, you can't use anymore.                                   *|                          \n");
 printf("  |                       |* *                                                                                                       * *|                          \n");
 printf("  |                       |* * *                                                                                                   * * *|                          \n");
 printf("  |                       |* * * *                                                                                               * * * *|                          \n");
 printf("  |                       |* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *|                          \n");
 printf("     ______________________________________________________________________________________________________________________________________________________\n\n");

 printf("  |  PRESS ANY KEY TO CONTINUE >>");
 printf("\n");

    getchar();
    // Getchar use : to only accept that he goes through the next stage unless he puts enter



// ****************************** Before we start playing ! ***************************************





switch (choix) {
    case 1 :
        printf("  |   GIVE US YOUR NAME PLEASE >>  ");
      fflush(stdin);
      fgets(nomjo1,30,stdin);
      printf("\n");

// ****************************** Vs the bot code  ***************************************

  printf("     ______________________________________________________________________________________________________________________________________________________\n\n");
  printf("    * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * * * * * * *  \n");
  printf("    * * *                                                                                                                                             * * *  \n");
  printf("    * * *                                                   Game Will Start !! Hold your cards !!                                                     * * * \n");
  printf("    * * *                                                                                                                                             * * *  \n");
  printf("    * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * * * * * * *  \n");
  printf("     ______________________________________________________________________________________________________________________________________________________\n\n");
    // we put a designed GAME STARTED here !

      // ****************************** ROUNDS TO PLAY  ***************************************

     do{
   printf("  |  HOW MANY ROUNDS DO YOU WANT TO PLAY? >>  ");

   fflush(stdin);

   scanf("%i",&nb_tour);} // we store the number of tours in nb tour
   while(nb_tour < 2);
              // to not crash the game we need to put an input restriction here


for (c=0;c<nb_tour;c++){



for (i=0;i<7;i++){
        do{
		x = rand()%108;

	}
	while (cartes[x][1]=='*');

	memcpy(machine[i],cartes[x],3);


	memcpy(cartes[x],"***",3);
}

memcpy(machine[50],"X  ",3);

lenbot=7;
totalbot=7;
  printf(" \n_____________________________________________________________________________________________ \n\n");
printf ("                                  HERE ARE YOUR CARDS \n ");
  printf(" _____________________________________________________________________________________________ \n\n");
for (i=0;i<7;i++){
        do{

		x = rand()%108;

	}
	while (cartes[x][1]=='*');

	memcpy(joueur[i],cartes[x],4);
	printf(" |  %i >> %s \n " ,i+1, joueur[i]);

	 printf("\n");
	memcpy(cartes[x],"***",3);
}
memcpy(joueur[7],"X  ",3);

lenjo=8;
totaljo=7;
printf("%i >>  %s \n " ,i+1, joueur[7]);

total=total-14;






printf("\n");


do{

	x= rand()%108;
}
while ((strcmp(cartes[x],"***")==0)||(cartes[x][1]=='4'));
memcpy(main,cartes[x],3);


  printf(" _____________________________________________________________________________________________ \n\n");
  printf("                              we will start the game with \n");
  printf(" _____________________________________________________________________________________________ \n\n");

main_card(main);


memcpy(cartes[x],"***",3);


total--;





if (main[1]=='2')
{  printf(" \n_____________________________________________________________________________________________ \n\n");
    printf("                    I WILL PICK 2 EXTRA CARDS SINCE THE BIGINNING OF THE GAME \n");
     printf(" _____________________________________________________________________________________________ \n\n");
    do{

x = rand()%108;

}
while (cartes[x][1]=='*');

				memcpy(machine[lenbot],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totalbot++;
				lenbot++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(machine[lenbot],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totalbot++;
				total=total-2;
				lenbot++;
				round=1;

}

else if (main[0]=='I')
{  printf(" \n_____________________________________________________________________________________________ \n\n");
    printf("               WE WILL START WITH A REVERSE A CARD SO YOU WILL PLAY FIRST \n");
  printf(" _____________________________________________________________________________________________ \n\n");
    round=1;

}
else if (main[0]=='P')
{  printf(" \n_____________________________________________________________________________________________ \n\n");
    printf("                            I AM BLOCKED SINCE THE BEGINNING \n");
      printf(" _____________________________________________________________________________________________ \n\n");
    round=1;
}
else if (main[0]=='J')
{  printf(" _____________________________________________________________________________________________ \n\n");
  printf("                         I WILL CHOOSE THE COLOR I WANT TO START WITH \n");
    printf(" _____________________________________________________________________________________________ \n\n");
  n=rand()%5;
             main[2]=couleur[n];
             main[0]=' ';
             printf(" main color is  \n");
             main_card(main);
  round=0;
}
else
{
    round=0;
}


///////////////




do {





if (round==0){

        printf("\n");

        do{
                      i=0;
                    trouve=0;
    do{

    if (machine[i][2]==main[2])
    {
        numb=i;
        trouve=1;
    }
    else if (machine[i][0]==main[0])
    {
        numb=i;
        trouve=1;
    }
    else if ((machine[i][0]=='J')||(machine[i][1]=='4'))
    {
        numb=i;
        trouve=1;
    }

    else
    {
        i++;
    }
} while ((trouve!=1)&&(i!=lenbot));

if (trouve==0)
{
    numb=50;
}






        printf("\n");
          printf(" \n_____________________________________________________________________________________________ \n\n");
        printf("                  THE CARD I WILL PLAY IS >>>>> %s  \n\n ",machine[numb]);
          printf(" _____________________________________________________________________________________________ \n\n");


		if ( (machine[numb][0]==main[0])||(machine[numb][2]==main[2]) ) {
			totalbot--;

			if ( machine[numb][1]=='2'){
				memcpy(main,machine[numb],3);
				score=score+20;

				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
                  printf(" \n _____________________________________________________________________________________________ \n\n");
				  printf("                     IT'S NOT YOUR LUCKY DAY YOU MUST PICK 2 EXTRA CARDS\n ");
				  printf(" _____________________________________________________________________________________________ \n\n");
				memcpy(joueur[lenjo],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo++;
				lenjo++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur[lenjo],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo++;
				lenjo++;
				total=total-2;
				score=score+20;
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                                    I WILL PLAY AGAIN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=0;
				main_card(main);}
			else if ( machine[numb][0]=='I'){
				memcpy(main,machine[numb],3);
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                        IT'S A REVERSE CARD , I WILL PLAY AGAIN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=0;
				score=score+20;
				main_card(main);}
			else if ( machine[numb][0]=='P'){
				memcpy(main,machine[numb],3);
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                               YOU ARE BLOCKED , I WILL PLAY AGAIN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=0;
				score=score+20;
				main_card(main);}
			else{
				memcpy(main,machine[numb],3);
				round=1;
//				score=score+(atoi(main[0]));
				main_card(main);}
				memcpy(machine[numb],"USD",3);
}
		else if ((machine[numb][1]=='4')||(machine[numb][0]=='J')){
			if ( machine[numb][1]=='4'){
// 				j=0;
//				trouve=0;
//				do{
//					if((machine[j][0]==main[0])||(machine[j][2]==main[2])){
//						trouve=1;}
//					else
//						j++;}
//				while ((trouve!=1)&&(j!=lenbot));
//				if (trouve==1) {
//
//					round=0;
//					}
//			else {
                  printf("\n _____________________________________________________________________________________________ \n\n");
                  printf("                    YOU'RE NOT LUCKY TODAY , YOU GONNA PICK 4 EXTRA CARDS \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				totalbot--;
				printf(" ");

				for (i=0;i<4;i++) {
					do{

x = rand()%108;

}
while (cartes[x][1]=='*');
					memcpy(joueur[lenjo],cartes[x],3);
					memcpy(cartes[x],"***",3);
					totaljo++;
					lenjo++;
					total--;  }

printf(" ");

n=rand()%5;
main[0]=' ';
main[2]=couleur[n];



				score=score+50;
				round=0;
				printf(" main color is = \n");
				main_card(main);
				memcpy(machine[numb],"USD",3);}

			else if ( machine[numb][0]=='J'){
				totalbot--;


n=rand()%5;
             main[2]=couleur[n];
             main[0]=' ';

				round=1;
				score=score+50;
				printf(" main color is = \n");
				main_card(main);
				memcpy(machine[numb],"USD",3);
}
			}

		else if ( machine[numb][0]=='X'){
            if (pioche==0){

                do{

x = rand()%108;

}
while ((cartes[x][1]=='*')||(cartes[x][0]=='X'));

			memcpy(machine[lenbot],cartes[x],3);
			memcpy(cartes[x],"***",3);



			printf("\n");
totalbot++;
lenbot++;
			total--;


				round=0;
				pioche=1;}
			else
				round =1;
main_card(main);
}



if (totalbot==1)

{

            printf(" UNO \n");

}

   }while(round==0);

   }




//////////////////// PARTIE JOUEUR



	do {

        pioche=0;
		printf("\n");
		  printf(" \n_____________________________________________________________________________________________ \n\n");
		printf("                                              YOUR CARDS : \n ");
		  printf(" _____________________________________________________________________________________________ \n\n");
		for(i=0;i<lenjo;i++)
        {
            printf("  %i  >>  %s |",i+1,joueur[i]);
        }
        printf("\n");
        do{
          printf("\n _____________________________________________________________________________________________ \n\n");
        printf("                       CHOSE YOUR CARD '' PRINT ITS NUMBER PLEASE '' >>>>> \t \n");
          printf(" _____________________________________________________________________________________________ \n\n");
		scanf("%i",&num);}
		while (num>=lenjo);
		printf("\n");

		if ( (joueur[num-1][0]==main[0])||(joueur[num-1][2]==main[2]) ) {
			totaljo--;


			if ( joueur[num-1][0]=='+'){
				memcpy(main,joueur[num-1],3);
				scoreb=scoreb+20;
				totalbot=totalbot+2;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf( "                    IT'S NOT MY LUCKY DAY I MUST PICK 2 EXTRA CARDS\n ");
				  printf(" _____________________________________________________________________________________________ \n\n");
				memcpy(machine[lenbot],cartes[x],3);
				memcpy(cartes[x],"***",3);
				lenbot++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(machine[lenbot],cartes[x],3);
				memcpy(cartes[x],"***",3);
				lenbot++;
				total=total-2;
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                                     YOU MUST PLAY AGAIN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				main_card(main);}
			else if (joueur[num-1][0]=='I'){
				memcpy(main,joueur[num-1],3);
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                            IT'S A REVERSE CARD ,  PLAY AGAIN PLEASE\n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				scoreb=scoreb+20;
				main_card(main);}
			else if (joueur[num-1][0]=='P'){
				memcpy(main,joueur[num-1],3);
				  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("                                I AM BLOCKED ,  PLAY AGAIN PLEASE\n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				scoreb=scoreb+20;
				main_card(main);}
			else{
				memcpy(main,joueur[num-1],3);
				round=0;
////				scoreb=scoreb+(atoi(main[0]));
				main_card(main);}
				memcpy(joueur[num-1],"USD",3);
}
		else if ((joueur[num-1][1]=='4')||(joueur[num-1][0]=='J')){
			if ( joueur[num-1][0]=='+'){
// 				j=0;
//				trouve=0;
//				do{
//					if((joueur[j][0]==main[0])||(joueur[j][2]==main[2])){
//						trouve=1;}
//					else
//						j++;}
//				while ((trouve!=1)||(j!=lenjo));
//				if (trouve==1) {
//					printf("YOU CAN'T PLAY THIS CARD NOW ; PLEASE CHOOSE AN OTHER ONE \n");
//					round=1;
//					printf(" main = %s \n",main);}
//			else {
  printf(" \n _____________________________________________________________________________________________ \n\n");
				printf("                   I AM NOT LUCKY TODAY , I WILL PICK 4 EXTRA CARDS \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				totaljo--;
				totalbot=totalbot+4;
				for (i=0;i<4;i++) {
					do{

x = rand()%108;

}
while (cartes[x][1]=='*');
					memcpy(machine[lenbot],cartes[x],3);
					memcpy(cartes[x],"***",3);
					lenbot++;
					total--;  }
					do{
  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("         CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				fflush(stdin);
				scanf("%c",&color);}
				while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));
				main[0]=' ';
				main[2]=color;
				scoreb=scoreb+50;
				round=0;
				printf(" main color is =  \n");
				main_card(main);
				memcpy(joueur[num-1],"USD",3);
}
			else if ( joueur[num-1][0]=='J'){
				totaljo++;
				do{
  printf(" \n_____________________________________________________________________________________________ \n\n");
				printf("     PLAYER 2 CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				  printf(" _____________________________________________________________________________________________ \n\n");
				fflush(stdin);
				scanf("%c",&color);}
				while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));
                printf(" ");
                main[0]=' ';
                main[2]=color;
                printf(" ");
				round=0;
				scoreb=scoreb+50;
				printf(" main color is =  \n");
				main_card(main);
				memcpy(joueur[num-1],"USD",3);}
}
		else if ( joueur[num-1][0]=='X'){
                  printf("\n _____________________________________________________________________________________________ \n\n");
			printf("                                 YOU'LL PICK A CARD\n");
          printf(" _____________________________________________________________________________________________ \n\n");

			do{

x = rand()%108;

}
while (cartes[x][1]=='*');

			memcpy(joueur[lenjo],cartes[x],3);
			memcpy(cartes[x],"***",3);



			printf("\n");
			  printf(" _____________________________________________________________________________________________ \n\n");
			printf("                           THE CARD YOU TOOK IS %s \n",joueur[lenjo]);
			  printf(" _____________________________________________________________________________________________ \n\n");
			printf("\n");
totaljo++;
lenjo++;
			total--;
			getchar();
			do{
			  printf(" _____________________________________________________________________________________________ \n\n");
			printf("        PLAYER 2 WILL YOU PLAY THE CARD OR NOT : PRINT 'Y' TO SAY YES OR 'N' TO SAY NO \n");
			  printf(" _____________________________________________________________________________________________ \n\n");

			scanf("%c",&p);}
			while ((p!='Y')&&(p!='N'));

			if (p=='Y')
            {
                memcpy(main,joueur[lenjo],3);
                round=0;
            }

			else
				round =0;
main_card(main);
}
	else {
              printf(" _____________________________________________________________________________________________ \n\n");
		printf("                       SORRY THIS IS A WRONG CHOICE , CHOOSE AN OTHER ONE \n");
      printf(" _____________________________________________________________________________________________ \n\n");
		round=1;
		}

if (totaljo==1)
{
    t0=(double) temps/CLOCKS_PER_SEC;

  for(compteur=3;compteur>0;compteur--){
        printf("%d...\n", compteur);

        attendre(1);
    }
getchar();
do{
   scanf("%c",&uno);}
  while ((uno!='u')&&(uno!='U'));
    if((uno=='u')||(uno=='U')){
            temps=clock();
            if ((double) temps/CLOCKS_PER_SEC <= 6)
            {  printf(" \n_____________________________________________________________________________________________ \n\n");
                printf("           GOOD JOB <<< UNO >>> , YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",((double) temps/CLOCKS_PER_SEC)-t0);
                  printf(" _____________________________________________________________________________________________ \n\n");
            }
            else
            { printf(" \n_____________________________________________________________________________________________ \n\n");
                printf("                YOU WERE TOO LATE <<< CONTRE UNO >>> YOU'LL TAKE 2 EXTRA CARDS ,\n YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",((double) temps/CLOCKS_PER_SEC)-t0);
                  printf(" _____________________________________________________________________________________________ \n\n");
                do{

x = rand()%108;

}
while (cartes[x][1]=='*');

				memcpy(joueur[lenjo],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo++;
				lenjo++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur[lenjo],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo++;
				total=total-2;
				lenjo++;

            }
}}
	}
while ( round==1);


//
//if (total=0)
//{
//  cartes[108][4]={"0 R","1 R","1 R","2 R","2 R","3 R","3 R","4 R","4 R","5 R","5 R","6 R","6 R","7 R","7 R","8 R","8 R","9 R","9 R","+2R","+2R","I R",
//"I R","P R","P R","0 B","1 B","1 B","2 B","2 B","3 B","3 B","4 B","4 B","5 B","5 B","6 B","6 B","7 B","7 B","8 B","8 B","9 B","9 B","+2B","+2B","I B",
//"I B","P B","P B","0 V","1 V","1 V","2 V","2 V","3 V","3 V","4 V","4 V","5 V","5 V","6 V","6 V","7 V","7 V","8 V","8 V","9 V","9 V","+2V","+2V","I V",
//"I V","P V","P V","0 J","1 J","1 J","2 J","2 J","3 J","3 J","4 J","4 J","5 J","5 J","6 J","6 J","7 J","7 J","8 J","8 J","9 J","9 J","+2J","+2J","I J",
//"I J","P J","P J","+4 ","+4 ","+4 ","+4 ","J  ","J  ","J  ","J  "};
//}









}while ((totalbot!=0)&&(totaljo!=0));

}
if (score<scoreb)
{

printf("                   ..::  7r7i2jJvYsjiuSL7ugZ7LvQ.5PrrX2rDL7EvdJLvqssvSuvvj :rri:....      \n");
printf("                 1Bri:MZDI. jd.     7B7  .BP   QrID   BB:  :BR   Q   QP  vBQ5 .1BviiBi    \n");
printf("                  M2   BB   D   DD   g7  .Bq   R7JB   bB    QS  :B   MU   7Bv  iB   Rr    \n");
printf("                   Bj  ..  RK   BQ   EY   BK   g2rBr  Js    U7  IB   gI    XP  iB.  Qr     \n");
printf("                    Br    7BJ   QQ   gv  .QP   MS QE  .  ::  .  RQ   M2     i  rQ.  Mr     \n");
printf("                    .B.  .BBY   BQ   Ev  .Bd   gE MB.    IP    .BZ   gI  ir    iB   Mi     \n");
printf("                     gv  .BB7   BB   Er  .Bq   Md iBv    RQ    vBZ   gU  :B.   iBr  Mr     \n");
printf("                     Zr   BQI       .gS       iQQ  BD   .QB.   XBX   qL   Bg   :Br:iBi     \n");
printf("                     g7  :qBQK7:..i1gBBR5Lr7uZQBB  gBIu2KBQ5vYvdQ2ii:5j..:PB1  :Q   dr      \n");
printf("                     1BBBQDBBBBBBBBBBBBBBBBBBQBBr  :BBBBBQBQBBBQBQBBBBBBBBQBQBBDZgBBB:     \n");
printf("                      .XQBBBBBr gBBBQBq .gBBBBP.    QBBB:.BBBBLBBBQBBBQBBBBBQBBBBBB5.      \n");
}
else
{
    printf("\n");
printf("    :7rirr77v7v7v7Y1        iri:iirrrrrii:ir      7ii:iiirri7   7iriiii:irr   :7ririrr77v777v7v7vs7  \n");
printf("    QBBBBBBBBBBBBBQB:       BBQBBBBBBBBBBBQB      BBBBBBBBBBQ  vBBBBQBBBQBQ   QBBBBBBBBBBBBBBBQBBBB   \n");
printf("  BBBQBBB                 BBBBBBB   .  YBBBBBBu   BBBBBBK  BBBBBBB  QQBBBBB   bQBBBQB               \n");
printf("  BBBBBBB                 QBBBQBB      iBBQBBBP   BBQBBBr  BBBBBBB  gBBBQBB   KBBBQBB               \n");
printf("  BQBQBQB                 BBBQBBB      7BBBQBQ5   BBBQBBs  BBQBQBB  BQBQBQB   qBBQBBB               \n");
printf("  BBQBQBB  KQDddSXI5SZr   QBQBQBB      7BBQBBBU   BBQBBBY  BBBQBQB  QBQQQBB   KBBBQBBbZMRQRQMQMQMBE \n");
printf("  BBBQBBB  BBBBBBBBBBBE   BBBQBBB      rBQBQBQI   BQBQBBj  BBQBQBB  BBBQBBB   PBBQBBBBBBBBBBBBBBBBB \n");
printf("  BBBQQBB       BBBBQB1   BBQQQBQ      iBBQBBB1   BBQBBBs  BQBQBBB  QBBQQBB   KBBQQBB               \n");
printf("  BBBQBBB       BBBQBB5   BBBQBBBrYsjY7bBBQQBB2   BQBQBBJ  BBQQQBQ  BQBQBBB   PBBQBBB               \n");
printf("  QBBBBBB       BBBBBBP   BBBBBBBBBBQBBBBBBBBB2   BBBBBBJ  BBBBBBB  QBBBBBB   qBBBBBB               \n");
printf("    BQBBBBBBBBBQBBBBv     BBBBBBB .... rBBBQBBE   BBBBBQq  BBBBQBQ  BBBBBBB   QBBBBBBQBBBBBBBBBBBBB \n");
printf("    JBgMMBBBBBBBgggB.     QgPdPMI       BQMMgBr   QgPEEQ7  DQRgRBQ  PBgggBM   sQdEbEEQBBBBBBQBBBBBM \n");
printf("\n");
printf("\n");
printf("       BMZgQBQBQBBRZgQP     uBgEgMB       DQgZgQR   PQQRQQQBBBBBBQBBBBBBB   BBQRQRQQBBBBBQBRBB.  \n");
printf("      :BBBBBBBBBBBBBBBB     ZBBBBBB       BBBBBBB   QBBBQBBBBBQBBBBBBBBBB   BBBBBBBBQBBBBBBBQBI     \n");
printf("    SBBBBBB:      BBBQBBB   XBBBBBB       BBBBBBB   gBBBBBB                 BBBBBBB       BBBBBBE   \n");
printf("    JBBBQBBi      BBQBBBB   IBQBQBB       BBBBBBB   EBBQQBB                 BBQBQBQ       BBBBBBP   \n");
printf("    sQBQBBBr      BBBQBBB   SBBQBBB       BBBQBBB   gBBQBQB                 BBBQBBB       BBBBBQX   \n");
printf("    YBBBQBBr      BBQQQBB   IBBQQBB       QBBBQBB   ZBBBQBBBQBBBQBBBBBBBB   BBBBQBBBBBBBQBBBBB7     \n");
printf("    YBBQBBBr      BQBQBQB   KBBBBBB       BBBQBBB   DQBQBBB55KbqbqbPbqbD2   BQBQBBBEPdZbPXBBBQX     \n");
printf("    LBBBQBBr      QBBQQBB   gBBBBBB       QBQBBBB   ZBBBQBB                 BBQQQBQ       BBBBBBg   \n");
printf("    5BBBBBB:      BBBQBBB     1BBBBgB:  QEBBBBQ .   gBBQBBB                 BBBQBBB       BBBQBBP   \n");
printf("    rBBBBBBL      BBBBBBB     .BBBBBBS :BBBBBBj     gBBBBBB.                BBBBBBB       BBBBBBK   \n");
printf("       BBBBBBBBBBQBBBBB            QBBBBBB          BBBQBQBBBQBQBBBBBBBBB   BQBQBBB       BBBQBBQ   \n");
printf("       7iiirr7r7rriiiri            :rrrrr7          :7iiiiirr7r7r7r7r7rYr   rriiiri       7riii7:   \n");

}




break;
    case 2:


// ****************************** Vs a friend code  ***************************************


  printf("     ______________________________________________________________________________________________________________________________________________________\n\n");
  printf("    * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * * * * * * *  \n");
  printf("    * * *                                                                                                                                             * * *  \n");
  printf("    * * *                                                   Game Will Start !! Hold your cards !!                                                     * * * \n");
  printf("    * * *                                                                                                                                             * * *  \n");
  printf("    * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * *  * * * * * * * * * *  \n");
  printf("     ______________________________________________________________________________________________________________________________________________________\n\n");
    // we put a designed GAME STARTED here !

      // ****************************** ROUNDS TO PLAY  ***************************************
printf("  |  PLAYER ONE GIVE US YOUR NAME PLEASE >>  ");
      fflush(stdin);
      fgets(nomjo1,30,stdin);
      printf("\n");

      printf("  |  PLAYER 2 GIVE US YOUR NAME PLEASE >>  ");
      fflush(stdin);
      fgets(nomjo2,30,stdin);
      printf("\n");

     do{
   printf("  |  HOW MANY ROUNDS DO YOU WANT TO PLAY? >>  ");

   fflush(stdin);

   scanf("%i",&nb_tour);} // we store the number of tours in nb tour
   while(nb_tour < 2);
              // to not crash the game we need to put an input restriction here

printf("\n");
for (c=0;c<nb_tour;c++){
 printf(" _____________________________________________________________________________________________ \n\n");
printf("            PLAYER 2 YOU'LL BE THE ONE GIVING THE CARD >>> PLAYER 1 IS STARTING THE GAME \n\n") ;
      printf("_____________________________________________________________________________________________ \n\n");


system("PAUSE");
printf("\n\n\n");

score1=0;
score2=0;
totaljo1=7;
totaljo2=7;
lenjo1=7;
lenjo2=7;

 printf(" _____________________________________________________________________________________________ \n\n");
      printf ("                             PLAYER 1 HERE ARE YOUR CARDS  \n ");
      printf("_____________________________________________________________________________________________ \n\n");

for (i=0;i<7;i++){
        do{

x = rand()%108;

}
while (cartes[x][1]=='*');

memcpy(joueur1[i],cartes[x],4);

printf("  |  %i >>  ",i+1);

         puts(joueur1[i]);
         printf("\n");

memcpy(cartes[x],"***",3);
}

memcpy(joueur1[7],"X  ",3);
totaljo1++;
lenjo1++;
printf("\n");
printf("%i >>  %s " ,i+1, joueur1[7]);
printf("\n");



     printf(" _____________________________________________________________________________________________ \n\n");
      printf ("                               PLAYER 2 HERE ARE YOUR CARDS \n ");
      printf(" _____________________________________________________________________________________________ \n\n");

for (i=0;i<7;i++){
        do{

x = rand()%108;

}
while (cartes[x][1]=='*');

memcpy(joueur2[i],cartes[x],4);
 printf("  |  %i >>  ",i+1);
 puts(joueur2[i]);
 printf("\n");

memcpy(cartes[x],"***",3);
}

memcpy(joueur2[7],"X  ",3);
totaljo2++;
lenjo2++;
printf("\n");
printf("%i >>  %s \n " ,i+1, joueur2[7]);

total=total-14;





printf("\n");

  // ****************************** We now initialize their rounds count  *******************************

                                         // We launch the game!

printf("____________________________________________________________________________________________\n\n\n");


do{

x= rand()%108;
}
while ((strcmp(cartes[x],"***")==0)||(cartes[x][1]=='4'));
memcpy(main,cartes[x],3);

printf("   *  *  *  *  *  * ||*                                           *||*  *  *  *  *  * \n");
 printf("                              We will start the game with                            \n",main); //we show the main starting card
 printf(" \n\n\n\n");


   main_card(main); // we call the function

memcpy(cartes[x],"***",3);
printf("\n");


 total--;

 printf("\n");

nb_win1=0;
nb_win2=0;


 printf("\n");

//*********************************************************************************
               //Special cases game beginning

if (main[1]=='2')
{
    printf("_____________________________________________________________________________________________ \n\n");
    printf(" PALYER ONE WE'RE SORRY YOU'LL PICK 2 EXTRA CARDS SINCE THE BIGINNING OF THE GAME \n");
    printf("_____________________________________________________________________________________________ \n\n");

    do{

x = rand()%108;

}
while (cartes[x][1]=='*');

				memcpy(joueur1[lenjo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				lenjo1++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur2[lenjo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				total=total-2;
				lenjo1++;
				round=1;

}

else if (main[0]=='I')
{
    printf("_____________________________________________________________________________________________ \n\n");
    printf(" WE WILL START WITH A REVERSE A CARD SO PLAYER 2 WILL PLAY FIRST \n ");
    printf("_____________________________________________________________________________________________ \n\n");
    round=1;

}
else if (main[0]=='P')
{
    printf("_____________________________________________________________________________________________ \n\n");
    printf(" PLAYER 1 YOU  ARE BLOCKED SINCE THE BEGINNING \n ");
    printf("_____________________________________________________________________________________________ \n\n");
    round=1;
}
else if (main[0]=='J')
{
   printf("_____________________________________________________________________________________________ \n\n");
  printf("PLAYER 1 CHOOSE THE COLOR YOU WANT TO START WITH >>> R : RED | B : BLUE | V : GREEN | J : YELLOW \n");
  printf("_____________________________________________________________________________________________ \n\n");
  fflush(stdin);
  scanf("%c",&color);
  main[2]=color;
  main[0]=' ';
  round=0;
} else
{
    round=0;
}


//******************************************************************************************************************************

          // Game process starts (NORMAL CASES°


             // we count using c that is the number of tours the game will last
do {
    // Player 1 game process
                                    /////////////////////////////////////
                                                                          ////////////////////////////////////
                                                                                                               //////////////////////////////////
if (round==0){
	do {


		printf("\n");
		printf("PLAYER ONE CARDS : \n");
		printf(" ____________________________________________________________________________________________________________________  \n\n");
		for(c=0;c<lenjo1;c++)
        {
            printf("  %i  >>  %s |",c+1,joueur1[c]);
        }
        printf("\n");
        do{
       printf(" \n  ____________________________________________________________________________________________________________________  \n\n");

        printf(" PLAYER 1 CHOSE YOUR CARD '' PRINT ITS NUMBER PLEASE '' >>>>> \t ");
		scanf("%i",&num1);}
		while (num1>=lenjo1);
		printf("\n");

		if ( (joueur1[num1-1][0]==main[0])||(joueur1[num1-1][2]==main[2]) ) {
			totaljo1--;
// player 1 cards count goes down by 1 once the if statement is correct

                  // ****************************** Player 1 special cards codes ***************************************
                                                  // + 2 code

			if ( joueur1[num1-1][0]=='+'){
				memcpy(main,joueur1[num1-1],3);


				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				  printf(" _____________________________________________________________________________________________ \n\n");

				printf("                  PLAYER 2 IT'S NOT YOUR LUCKY DAY YOU MUST PICK 2 EXTRA CARDS              \n ");
                printf(" _____________________________________________________________________________________________ \n\n");

				memcpy(joueur2[lenjo2],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo2++;
				lenjo2++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur2[lenjo2],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo2++;
				lenjo2++;
				total=total-2;
				score2=score2+20;
					printf(" _____________________________________________________________________________________________ \n\n");

				printf("                                 PLAYER 1 YOU MUST PLAY AGAIN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				round=0;
				main_card(main);}
			else if ( joueur1[num1-1][0]=='I'){

                    // reverse  card  code

				memcpy(main,joueur1[num1-1],3);
				printf(" _____________________________________________________________________________________________ \n\n");

				printf("                         IT'S A REVERSE CARD , PLAYER 1 PLAY AGAIN PLEASE\n");
				printf(" _____________________________________________________________________________________________ \n\n");
				round=0;
				score2=score2+20;
				main_card(main);}
			else if ( joueur1[num1-1][0]=='P'){
				memcpy(main,joueur1[num1-1],3);
				printf(" _____________________________________________________________________________________________ \n\n");

				printf("                     PLAYER 2 YOU ARE BLOCKED , PLAYER 1 PLAY AGAIN PLEASE\n");
				printf(" _____________________________________________________________________________________________ \n\n");

				round=0;
				score2=score2+20;
				main_card(main);}
			else{
				memcpy(main,joueur1[num1-1],3);
				round=1;
//				score2=score2+(atoi(main[0]));
				main_card(main);}
				memcpy(joueur1[num1-1],"USD",3);

				  // ********************************************************** + 4 issue & Joker

}
		else if ((joueur1[num1-1][1]=='4')||(joueur1[num1-1][0]=='J')){
			if ( joueur1[num1-1][1]=='4'){

                     //******************************************************************************************************** CONDITION FAIL

// 				j=0;
//				trouve=0;
//				do{
//					if((joueur1[j][0]==main[0])||(joueur1[j][2]==main[2])){
//						trouve=1;}
//					else
//						j++;}
//				while ((trouve!=1)||(j!=lenjo1));
//				if (trouve==1) {
//			  printf(" _____________________________________________________________________________________________ \n\n");
//
//					printf("              YOU CAN'T PLAY THIS CARD NOW ; PLEASE CHOOSE AN OTHER ONE \n");
//					printf(" _____________________________________________________________________________________________ \n\n");

//					round=0;
//					printf(" main = %s \n",main);}
//			else {
				    printf(" _____________________________________________________________________________________________ \n\n");

				printf("            PLAYER 2 YOU'RE NOT LUCKY TODAY , YOU GONNA PICK 4 EXTRA CARDS \n");
				printf(" _____________________________________________________________________________________________ \n\n");


				totaljo1--;
				printf(" ");

				for (i=0;i<4;i++) {
					do{

x = rand()%108;

}

while (cartes[x][1]=='*');
					memcpy(joueur2[lenjo2],cartes[x],3);
					memcpy(cartes[x],"***",3);
					totaljo2++;
					lenjo2++;
					total--;  }

printf(" ");
do{
				 printf(" \n_____________________________________________________________________________________________ \n\n");

				printf(" PLAYER 1 CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				fflush(stdin);
				scanf("%c",&color);}
        while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));
                main[0]=' ';
                main[2]=color;
                printf(" ");
				score2=score2+50;
				round=0;
				printf(" main color is = \n");
				main_card(main);
				memcpy(joueur1[num1-1],"USD",3);}

				//*******************************************************************************************
				                // Joker card changing the colors code


			else if ( joueur1[num1-1][0]=='J'){
				totaljo1--;

                   printf(" \n_____________________________________________________________________________________________ \n\n");

				printf("                                     IT'S A JOKER !! \n");
				printf(" _____________________________________________________________________________________________ \n\n");
                printf("\n");
        do{
			 printf(" \n_____________________________________________________________________________________________ \n\n");

				printf(" PLAYER 1 CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				fflush(stdin);
				scanf("%c",&color);}
				while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));

             main[2]=color;
             main[0]=' ';
             printf("  ");
				round=1;
				score2=score2+50;


                printf(" \n_____________________________________________________________________________________________ \n\n");

				printf("                                 MAIN COLOR IS %s \n",main);
				printf(" _____________________________________________________________________________________________ \n\n");
				memcpy(joueur1[num1-1],"USD",3);
}
			}

			// picking a card out of the cards list

		else if ( joueur1[num1-1][0]=='X'){
		  printf("\n_____________________________________________________________________________________________ \n\n");

			    printf("                               PLAYER 1 YOU'LL PICK A CARD\n");
			    printf(" _____________________________________________________________________________________________ \n\n");

			do{

x = rand()%108;

}




while ((cartes[x][1]=='*')||(cartes[x][0]=='X'));

			memcpy(joueur1[lenjo1],cartes[x],3);
			memcpy(cartes[x],"***",3);


			printf("\n");
			printf("THE CARD YOU TOOK IS %s ",joueur1[lenjo1]);
			printf("\n");
totaljo1++;
lenjo1++;
			total--;

			getchar();
			do{
			printf(" \n_____________________________________________________________________________________________ \n\n");

			printf("        PLAYER 1 WILL YOU PLAY THE CARD OR NOT : PRINT 'Y' TO SAY YES OR 'N' TO SAY NO \n");
			printf(" _____________________________________________________________________________________________ \n\n");


			scanf("%c",&p);}
			while ((p!='N')&&(p!='Y'));

            if (p=='Y'){
//				round=0;
                memcpy(main,joueur1[lenjo1],3);
                round=1;}
			else
				round =1;
main_card(main);
}
	else {
		printf(" \n_____________________________________________________________________________________________ \n\n");

		printf("                      SORRY THIS IS A WRONG CHOICE , CHOOSE AN OTHER ONE \n");
		printf(" _____________________________________________________________________________________________ \n\n");
		round=0;
		}


if (totaljo1==2)

{t0=(double) temps/CLOCKS_PER_SEC;

  for(compteur=3;compteur>0;compteur--){
        printf("%d...\n", compteur);

        attendre(1);
    }
getchar();
do{
   scanf("%c",&uno);}
   while ((uno!='u')&&(uno!='U'));
    if(uno=='u'){
            temps=clock();
            if ((double) temps/CLOCKS_PER_SEC <= 6)
            {
                printf(" \n_____________________________________________________________________________________________ \n\n");

                printf("             PLAYER 1 GOOD JOB <<< UNO >>> !! \n YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",(double) temps/CLOCKS_PER_SEC);
                printf(" _____________________________________________________________________________________________ \n\n");
            }
            else
            {
                printf(" \n_____________________________________________________________________________________________ \n\n");

                printf(" PLAYER 1 YOU WERE TOO LATE << CONTRE UNO >> YOU'LL TAKE 2 EXTRA CARDS, \n YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",(double) temps/CLOCKS_PER_SEC);
                printf(" _____________________________________________________________________________________________ \n\n");
                do{

x = rand()%108;

}
while (cartes[x][1]=='*');

				memcpy(joueur1[lenjo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				lenjo1++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur2[lenjo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				total=total-2;
				lenjo1++;
            }
}}

   } while(round==0);

}




//*************************************************************************************** PLAYER 2






          //////////////////// PARTIE JOUEUR 2
                         //////////////////////////////
                                     /////////////////////////////
                                                    ////////////////////////////



	do {

		printf("\n");
		printf("PLAYER TWO CARDS :\n ");

		printf(" ____________________________________________________________________________________________________________________  \n\n");
		for(c=0;c<lenjo2;c++)
        {
            printf("  %i  >>  %s |",c+1,joueur2[c]);
        }
        printf("\n");
        do{
          printf(" \n____________________________________________________________________________________________________________________  \n\n");

        printf(" PLAYER 2 CHOSE YOUR CARD '' PRINT ITS NUMBER PLEASE '' >>>>> ");
		scanf("%i",&num2);}
        while (num2>=lenjo2);
		printf("\n");

		if ( (joueur2[num2-1][0]==main[0])||(joueur2[num2-1][2]==main[2]) ) {
			totaljo2--;


			if ( joueur2[num2-1][0]=='+'){
				memcpy(main,joueur2[num2-1],3);
				score1=score1+20;
				lenjo1=lenjo1+2;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				  printf(" \n _____________________________________________________________________________________________ \n\n");
				printf("               PLAYER 1 IT'S NOT YOUR LUCKY DAY YOU MUST PICK 2 EXTRA CARDS\n ");
				printf(" _____________________________________________________________________________________________ \n\n");
				memcpy(joueur1[totaljo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur1[totaljo1],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo1++;
				total=total-2;
				printf(" \n _____________________________________________________________________________________________ \n\n");
				printf("                                PLAYER 2 YOU MUST PLAY AGAIN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				main_card(main);}
			else if ( joueur2[num2-1][0]=='I'){
				memcpy(main,joueur2[num2-1],3);
					printf(" \n _____________________________________________________________________________________________ \n\n");
				printf("                      IT'S A REVERSE CARD , PLAYER 2 PLAY AGAIN PLEASE\n");
				printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				score1=score1+20;
				main_card(main);}
			else if ( joueur2[num2-1][0]=='P'){
				memcpy(main,joueur2[num2-1],3);
				printf(" \n _____________________________________________________________________________________________ \n\n");
				printf("                  PLAYER 1 YOU ARE BLOCKED , PLAYER 2 PLAY AGAIN PLEASE\n");
				printf(" _____________________________________________________________________________________________ \n\n");
				round=1;
				score1=score1+20;
				printf(" main = %s \n",main);}
			else{
				memcpy(main,joueur2[num2-1],3);
				round=0;
//				score1=score1+(atoi(main[0]));
				main_card(main);}
				memcpy(joueur2[num2-1],"USD",3);
}
		else if ((joueur2[num2-1][1]=='4')||(joueur2[num2-1][0]=='J')){
			if ( joueur2[num2-1][0]=='+'){
// 				j=0;
//				trouve=0;
//				do{
//					if((joueur2[j][0]==main[0])||(joueur2[j][2]==main[2])){
//						trouve=1;}
//					else
//						j++;}
//				while ((trouve!=1)||(j!=lenjo2));
//				if (trouve==1) {
//					printf(" _____________________________________________________________________________________________ \n\n");

//					printf("              YOU CAN'T PLAY THIS CARD NOW ; PLEASE CHOOSE AN OTHER ONE \n");
//					printf(" _____________________________________________________________________________________________ \n\n");

//					round=1;
//					printf(" main = %s \n",main);}
//			else {
				   printf(" _____________________________________________________________________________________________ \n\n");

				printf("            PLAYER 1 YOU'RE NOT LUCKY TODAY , YOU GONNA PICK 4 EXTRA CARDS \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				totaljo2--;
				lenjo1=lenjo1+4;
				for (i=0;i<4;i++) {
					do{

x = rand()%108;

}
while (cartes[x][1]=='*');
					memcpy(joueur1[lenjo1],cartes[x],3);
					memcpy(cartes[x],"***",3);
					totaljo1++;
					lenjo1++;
					total--;  }
                getchar();

do {

                printf(" \n_____________________________________________________________________________________________ \n\n");

				printf(" PLAYER 2 CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				scanf("%c",&color);}
while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));
				memcpy(main,strcat("  ",color),3);
				score1=score1+50;
				round=0;
				printf(" main color is = \n");
				main_card(main);
				memcpy(joueur2[num2-1],"USD",3);
}
			else if ( joueur2[num2-1][0]=='J'){
				totaljo2--;


do{
                printf(" \n_____________________________________________________________________________________________ \n\n");

				printf(" PLAYER 2 CHOOSE A COLOR PLEASE : \n R : RED \n B : BLUE \n J : YELLOW \n V : GREEN \n");
				printf(" _____________________________________________________________________________________________ \n\n");
				fflush(stdin);
				scanf("%c",&color);}
while ((color!='R')&&(color!='B')&&(color!='J')&&(color!='V'));
                printf(" ");
                main[0]=' ';
                main[2]=color;
                printf(" ");
				round=0;
				score1=score1+50;
				  printf(" \n_____________________________________________________________________________________________ \n\n");

				printf("                                 MAIN COLOR IS %s \n",main);
				printf(" _____________________________________________________________________________________________ \n\n");
				memcpy(joueur2[num2-1],"USD",3);}
}

  // picking a card out of the cards list


		else if ( joueur2[num2-1][0]=='X'){
			 printf("\n_____________________________________________________________________________________________ \n\n");

			    printf("                               PLAYER 2  YOU'LL PICK A CARD\n");
			    printf(" _____________________________________________________________________________________________ \n\n");

			do{

x = rand()%108;

}
while ((cartes[x][1]=='*')||(cartes[x][0]=='X'));

			memcpy(joueur2[lenjo2],cartes[x],3);
			memcpy(cartes[x],"***",3);


			printf("\n");
			printf("THE CARD YOU TOOK IS %s ",joueur2[lenjo2]);
			printf("\n");
totaljo2++;
lenjo2++;
			total--;
			getchar();
			do{
			printf(" \n_____________________________________________________________________________________________ \n\n");

			printf("        PLAYER 2 WILL YOU PLAY THE CARD OR NOT : PRINT 'Y' TO SAY YES OR 'N' TO SAY NO \n");
			printf(" _____________________________________________________________________________________________ \n\n");


			scanf("%c",&p);}
			while ((p!='Y')&&(p!='N'));
			if (p=='Y')
            {
                memcpy(main,joueur2[lenjo2],3);
                round=0;
            }

			else
				round =0;
main_card(main);
}
	else {
		 printf(" \n_____________________________________________________________________________________________ \n\n");

		printf("                      SORRY THIS IS A WRONG CHOICE , CHOOSE AN OTHER ONE \n");
		printf(" _____________________________________________________________________________________________ \n\n");
		round=1;
		}

if (totaljo2==2)
{
    t0=(double) temps/CLOCKS_PER_SEC;

  for(compteur=3;compteur>0;compteur--){
        printf("%d...\n", compteur);

        attendre(1);
    }
getchar();
do{
   scanf("%c",&uno);}
   while ((uno!='u')&&(uno!='U'));
    if(uno=='u'){
            temps=clock();
            if ((double) temps/CLOCKS_PER_SEC <= 6)
            {
                printf("\n _____________________________________________________________________________________________ \n\n");
                printf("                      PLAYER 2 GOOD JOB <<< UNO >>> !! \n YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",(double) temps/CLOCKS_PER_SEC);
                printf(" _____________________________________________________________________________________________ \n\n");
            }
            else
            {
                printf(" \n _____________________________________________________________________________________________ \n\n");
                 printf("                      PLAYER 2 YOU WERE TOO LATE << CONTRE UNO >> !! \n YOU'LL TAKE 2 EXTRA CARDS ,YOU TOOK %f SECONDS FOR TYPING U   '' UNO '' .\n",(double) temps/CLOCKS_PER_SEC);
                 printf(" _____________________________________________________________________________________________ \n\n");

                do{

x = rand()%108;

}
while (cartes[x][1]=='*');

				memcpy(joueur2[lenjo2],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo2++;
				lenjo2++;
				do{

x = rand()%108;

}
while (cartes[x][1]=='*');
				memcpy(joueur2[lenjo2],cartes[x],3);
				memcpy(cartes[x],"***",3);
				totaljo2++;
				total=total-2;
				lenjo2++;

            }
}}
	}
while ( round==1);


//
//if (total=0)
//{
//  cartes[108][4]={"0 R","1 R","1 R","2 R","2 R","3 R","3 R","4 R","4 R","5 R","5 R","6 R","6 R","7 R","7 R","8 R","8 R","9 R","9 R","+2R","+2R","I R",
//"I R","P R","P R","0 B","1 B","1 B","2 B","2 B","3 B","3 B","4 B","4 B","5 B","5 B","6 B","6 B","7 B","7 B","8 B","8 B","9 B","9 B","+2B","+2B","I B",
//"I B","P B","P B","0 V","1 V","1 V","2 V","2 V","3 V","3 V","4 V","4 V","5 V","5 V","6 V","6 V","7 V","7 V","8 V","8 V","9 V","9 V","+2V","+2V","I V",
//"I V","P V","P V","0 J","1 J","1 J","2 J","2 J","3 J","3 J","4 J","4 J","5 J","5 J","6 J","6 J","7 J","7 J","8 J","8 J","9 J","9 J","+2J","+2J","I J",
//"I J","P J","P J","+4 ","+4 ","+4 ","+4 ","J  ","J  ","J  ","J  "};
//}



}

while ((totaljo1!=0)&&(totaljo2!=0));




if (totaljo1==0){
	printf(" %s WON THIS ROUND \n",nomjo1);}
else if (totaljo2==0){
	printf("%s WON THIS ROUND \n",nomjo2);}








};
//to close the for


if (score1<score2)
{
    printf("%s CONGRATS YOU WON \n",nomjo1);
}
else
{
    printf("%s CONGRATS YOU WON\n",nomjo2);
}

break;
case 3 :

    printf("\n");
printf("\n");
printf("                                                                        ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
printf("                                                                        ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
printf("                                                                        ^^                                                             ^^\n");
printf("                                                                        ^^     *******  **   **  ******  **   **  **  *  ******        ^^\n");
printf("                                                                        ^^       **     **   **  **  **  ***  **  ** *   **            ^^\n");
printf("                                                                        ^^       **     *******  ******  ** * **  ***    ******        ^^\n");
printf("                                                                        ^^       **     **   **  **  **  **  ***  ** *       **        ^^\n");
printf("                                                                        ^^       **     **   **  **  **  **   **  **  *  ******        ^^\n");
printf("                                                                        ^^                                                             ^^\n");
printf("                                                                        ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
printf("                                                                        ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n");

        system("pause");
        system("cls");


}

    return 0;
}




int jeu( char t1[50][3],char t2[3],int y){
    int verif;
if ((t1[y][1]==t2[1])||(t1[y][3]==t2[3]))
    verif=1;
else if ((t1[y][1]=='j')||(t1[y][2]=='4'))
        verif =2;
else if ((t1[y][1]=='X'))
        verif=3;
else
        verif=0;

    return verif ;}


    void attendre(float temps)
{
    clock_t arrivee=clock()+(temps*CLOCKS_PER_SEC); // On calcule le moment où l'attente devra s'arrêter

    while(clock()<arrivee);
}



