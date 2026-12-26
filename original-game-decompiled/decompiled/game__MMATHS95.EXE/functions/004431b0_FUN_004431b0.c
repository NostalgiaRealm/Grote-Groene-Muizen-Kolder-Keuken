
/* ==== FUN_004431b0 @ 004431b0 ==== 
 * signature: undefined __stdcall FUN_004431b0(uint * param_1)
 * body: 004431b0-004431fd
 */

void FUN_004431b0(uint *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  if (param_1 != (uint *)0x0) {
    sVar3 = 0;
    sVar2 = *(short *)(*param_1 + 0xc);
    if (0 < sVar2) {
      do {
        psVar1 = (short *)(*param_1 + 0x14 + sVar3 * 0xc);
        if (*psVar1 != -1) {
          FUN_0040eb40(*(int *)(psVar1 + 2),*(uint **)(psVar1 + 4));
        }
        sVar3 = sVar3 + 1;
      } while (sVar3 < sVar2);
    }
    FUN_004262b0(param_1);
  }
  return;
}


