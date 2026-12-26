
/* ==== FUN_14b8_01f4 @ 14b8:01f4 ==== 
 * signature: undefined __stdcall16far FUN_14b8_01f4(void)
 * body: 14b8:01f4-14b8:0234
 */

void __stdcall16far
FUN_14b8_01f4(undefined1 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_14b8_0080(param_4);
  if (-1 < iVar1) {
    piVar2 = (int *)(iVar1 * 8 + 0x4c46);
    if (*piVar2 != 0) {
      FUN_1008_6a7e(param_4,*piVar2,param_1);
    }
  }
  return;
}


