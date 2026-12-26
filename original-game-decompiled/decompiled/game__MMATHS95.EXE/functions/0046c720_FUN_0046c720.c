
/* ==== FUN_0046c720 @ 0046c720 ==== 
 * signature: undefined __stdcall FUN_0046c720(uint * param_1)
 * body: 0046c720-0046c772
 */

void FUN_0046c720(uint *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = 0;
  sVar3 = *(short *)(*param_1 + 0xc) + -1;
  if (-1 < sVar3) {
    do {
      psVar1 = (short *)(*param_1 + 0x14 + sVar2 * 0xc);
      if ((*psVar1 != -1) && (*(int *)(psVar1 + 2) == -6)) {
        FUN_004e1bf0(CONCAT22((short)(*param_1 >> 0x10),*psVar1),*(undefined4 **)(psVar1 + 4));
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= sVar3);
  }
  FUN_004262b0(param_1);
  return;
}


