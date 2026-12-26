
/* ==== FUN_0046c7e0 @ 0046c7e0 ==== 
 * signature: undefined __stdcall FUN_0046c7e0(void)
 * body: 0046c7e0-0046c83f
 */

void FUN_0046c7e0(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*DAT_00510950 + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(*DAT_00510950 + 0x14 + sVar2 * 0xc);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) {
        FUN_004e1c40(*(uint **)(psVar1 + 4));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  FUN_0040eb00(DAT_00510950);
  DAT_00510950 = (uint *)0x0;
  return;
}


