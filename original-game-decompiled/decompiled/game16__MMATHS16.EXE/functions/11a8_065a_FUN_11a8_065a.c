
/* ==== FUN_11a8_065a @ 11a8:065a ==== 
 * signature: undefined __stdcall16far FUN_11a8_065a(void)
 * body: 11a8:065a-11a8:069f
 */

void __stdcall16far
FUN_11a8_065a(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if (*(long *)*param_3 < 0x14) {
    FUN_1120_090c(0x14,param_3,param_4);
  }
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)(iVar1 + 8) = 0;
  return;
}


