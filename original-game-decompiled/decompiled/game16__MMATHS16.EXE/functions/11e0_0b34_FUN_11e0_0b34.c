
/* ==== FUN_11e0_0b34 @ 11e0:0b34 ==== 
 * signature: undefined __stdcall16far FUN_11e0_0b34(void)
 * body: 11e0:0b34-11e0:0ba4;11e0:0ba6-11e0:0bb8
 */

undefined4 __stdcall16far FUN_11e0_0b34(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  
  (*DAT_1610_2a80)();
  iVar1 = (*DAT_1610_2a7c)();
  if (((iVar1 == 0) && (iVar1 = (*DAT_1610_2a78)(), iVar1 == 0)) &&
     (iVar1 = (*DAT_1610_2a74)(), iVar1 == 0)) {
    *(undefined2 *)((int)param_3 + 2) = 1;
    return 0;
  }
  FUN_1210_005c(param_3);
  return 0;
}


