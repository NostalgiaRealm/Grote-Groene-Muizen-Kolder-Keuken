
/* ==== FUN_0044bb50 @ 0044bb50 ==== 
 * signature: undefined2 __stdcall FUN_0044bb50(int * param_1, short param_2)
 * body: 0044bb50-0044bb9c
 */

undefined2 FUN_0044bb50(int *param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (param_1 == (int *)0x0) {
    return 0xffff;
  }
  sVar2 = 0;
  iVar1 = *param_1;
  if (0 < *(short *)(iVar1 + 8)) {
    do {
      if (*(short *)(iVar1 + 0x14 + sVar2 * 4) == param_2) {
        return *(undefined2 *)(iVar1 + 0x16 + sVar2 * 4);
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < *(short *)(iVar1 + 8));
  }
  return 0xffff;
}


