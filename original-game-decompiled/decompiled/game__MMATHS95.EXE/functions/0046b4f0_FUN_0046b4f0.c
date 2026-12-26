
/* ==== FUN_0046b4f0 @ 0046b4f0 ==== 
 * signature: undefined4 * __stdcall FUN_0046b4f0(short param_1, short param_2, int param_3)
 * body: 0046b4f0-0046b56a
 */

undefined4 * FUN_0046b4f0(short param_1,short param_2,int param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  
  if (param_3 != 0) {
    if (param_2 < param_1) {
      param_2 = param_1;
    }
    sVar3 = 0;
    puVar2 = (undefined4 *)FUN_00410fa0(param_2 * 10 + 0x10,1);
    if (puVar2 != (undefined4 *)0x0) {
      psVar1 = (short *)*puVar2;
      *psVar1 = param_1 + 1;
      *(int *)(psVar1 + 3) = (int)param_1;
      psVar1[1] = param_2;
      *(int *)(psVar1 + 6) = param_3;
      psVar1[5] = 0;
      if (0 < param_2) {
        do {
          iVar4 = (int)sVar3;
          sVar3 = sVar3 + 1;
          (psVar1 + iVar4 * 5 + 8)[0] = -1;
          (psVar1 + iVar4 * 5 + 8)[1] = -1;
        } while (sVar3 < param_2);
      }
    }
    return puVar2;
  }
  return (undefined4 *)0x0;
}


