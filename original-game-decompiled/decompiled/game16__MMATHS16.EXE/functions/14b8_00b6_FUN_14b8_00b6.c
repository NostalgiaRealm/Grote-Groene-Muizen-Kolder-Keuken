
/* ==== FUN_14b8_00b6 @ 14b8:00b6 ==== 
 * signature: undefined __stdcall16far FUN_14b8_00b6(void)
 * body: 14b8:00b6-14b8:010a
 */

void __stdcall16far
FUN_14b8_00b6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_14b8_0080(param_6);
  if (-1 < iVar1) {
    piVar2 = (int *)(iVar1 * 8 + 0x4c46);
    if (*piVar2 != 0) {
      FUN_1008_6b88(param_6,param_5,*piVar2,param_2,param_1);
      return;
    }
  }
  return;
}


