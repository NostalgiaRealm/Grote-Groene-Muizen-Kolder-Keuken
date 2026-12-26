
/* ==== FUN_1450_1f88 @ 1450:1f88 ==== 
 * signature: undefined __stdcall16far FUN_1450_1f88(void)
 * body: 1450:1f88-1450:1fb2;1450:1fb4-1450:1fbe
 */

undefined2 __stdcall16far FUN_1450_1f88(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if ((*(byte *)(param_2 + 0x14) & 0x10) != 0) {
    FUN_12d0_117c(param_2,param_3);
    uVar1 = FUN_1450_1d98(param_2,param_3,param_1);
    return uVar1;
  }
  return 0x7eb;
}


