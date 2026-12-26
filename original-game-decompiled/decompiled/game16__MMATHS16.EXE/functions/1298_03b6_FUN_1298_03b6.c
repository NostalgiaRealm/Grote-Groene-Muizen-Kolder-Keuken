
/* ==== FUN_1298_03b6 @ 1298:03b6 ==== 
 * signature: undefined __stdcall16far FUN_1298_03b6(void)
 * body: 1298:03b6-1298:0409
 */

void __stdcall16far FUN_1298_03b6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1260_01ae(param_3);
  if (iVar1 == -1) {
    FUN_1100_00d2(param_1,param_2);
    return;
  }
  if ((iVar1 == 0) || (iVar1 == -4)) {
    FUN_1298_0000(param_1,param_2);
  }
  else if (iVar1 == -0xc) {
    FUN_1598_08b6(param_1);
    return;
  }
  return;
}


