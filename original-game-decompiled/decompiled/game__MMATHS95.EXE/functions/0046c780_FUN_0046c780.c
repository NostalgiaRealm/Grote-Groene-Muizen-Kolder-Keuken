
/* ==== FUN_0046c780 @ 0046c780 ==== 
 * signature: undefined __stdcall FUN_0046c780(void)
 * body: 0046c780-0046c7d8
 */

void FUN_0046c780(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*DAT_00510950 + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(*DAT_00510950 + 0x14 + sVar2 * 0xc);
      if (((*psVar1 != -1) && (*(int *)(psVar1 + 2) == 3)) &&
         (*(undefined4 **)(**(int **)(psVar1 + 4) + 0x1a) != (undefined4 *)0x0)) {
        FUN_004e1bb0(0x8a,*(undefined4 **)(**(int **)(psVar1 + 4) + 0x1a));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  return;
}


