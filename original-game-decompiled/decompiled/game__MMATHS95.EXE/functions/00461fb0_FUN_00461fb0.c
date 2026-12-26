
/* ==== FUN_00461fb0 @ 00461fb0 ==== 
 * signature: undefined __stdcall FUN_00461fb0(int * param_1, int param_2, ushort param_3)
 * body: 00461fb0-0046200c
 */

void FUN_00461fb0(int *param_1,int param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  
  if (((*param_1 != 0) && (DAT_00513788 != 1)) && (DAT_00513788 != 4)) {
    uVar2 = 1;
    *param_1 = 0;
    if (1 < param_3) {
      while (((char *)(uVar2 + param_2))[-1] == *(char *)(uVar2 + param_2)) {
        uVar1 = (short)uVar2 + 1;
        uVar2 = (uint)uVar1;
        if (param_3 <= uVar1) {
          return;
        }
      }
      *param_1 = 1;
    }
  }
  return;
}


