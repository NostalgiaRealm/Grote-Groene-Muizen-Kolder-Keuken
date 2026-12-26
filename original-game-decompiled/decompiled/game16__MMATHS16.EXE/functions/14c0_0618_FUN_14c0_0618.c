
/* ==== FUN_14c0_0618 @ 14c0:0618 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0618(void)
 * body: 14c0:0618-14c0:064e;14c0:0650-14c0:0657
 */

uint __stdcall16far FUN_14c0_0618(uint param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  if (-1 < (int)param_1) {
    uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar1 = (int)*param_2;
    if (((int)param_1 >> 0xf <= *(int *)(iVar1 + 10)) &&
       (((int)param_1 >> 0xf < *(int *)(iVar1 + 10) || (param_1 < *(uint *)(iVar1 + 8))))) {
      return *(uint *)(iVar1 + 0x14 + param_1 * 2);
    }
  }
  return param_1;
}


