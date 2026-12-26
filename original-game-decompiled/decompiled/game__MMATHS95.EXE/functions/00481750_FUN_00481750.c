
/* ==== FUN_00481750 @ 00481750 ==== 
 * signature: int * __stdcall FUN_00481750(void)
 * body: 00481750-004817d9
 */

int * FUN_00481750(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  short sVar5;
  short sVar6;
  
  sVar2 = FUN_0044f2a0();
  piVar4 = FUN_0040ac10((int)sVar2);
  if (piVar4 != (int *)0x0) {
    psVar1 = (short *)*piVar4;
    *psVar1 = sVar2;
    FUN_00453210();
    FUN_0041ba90(psVar1 + 1,(short *)&DAT_005141c8,(short *)&DAT_00514168);
    sVar6 = (short)((int)sVar2 - 10U >> 2);
    sVar2 = 0;
    if (0 < sVar6) {
      do {
        sVar5 = sVar2 + 1;
        sVar3 = FUN_0044f2a0();
        psVar1[sVar2 * 2 + 5] = sVar3;
        sVar3 = FUN_0044f2a0();
        psVar1[sVar2 * 2 + 6] = sVar3;
        FUN_00415490(psVar1 + sVar2 * 2 + 5,(short *)&DAT_005141c8,(short *)&DAT_00514168);
        sVar2 = sVar5;
      } while (sVar5 < sVar6);
    }
  }
  return piVar4;
}


