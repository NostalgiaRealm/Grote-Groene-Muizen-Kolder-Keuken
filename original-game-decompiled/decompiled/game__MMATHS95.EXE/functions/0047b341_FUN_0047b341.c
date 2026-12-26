
/* ==== FUN_0047b341 @ 0047b341 ==== 
 * signature: undefined __stdcall FUN_0047b341(undefined2 * param_1, int3 * param_2)
 * body: 0047b341-0047b3af
 */

void FUN_0047b341(undefined2 *param_1,int3 *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_005137f0;
  if (DAT_005137b0 != 0) {
    sVar2 = DAT_005137b0 << 2;
    while( true ) {
      if (*param_2 == 0) {
        *param_1 = (short)uVar1;
        param_1[1] = (short)((uint)uVar1 >> 0x10);
      }
      sVar2 = sVar2 + -4;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


