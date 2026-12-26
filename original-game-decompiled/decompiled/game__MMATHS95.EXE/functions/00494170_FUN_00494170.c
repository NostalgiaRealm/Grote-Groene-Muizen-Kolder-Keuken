
/* ==== FUN_00494170 @ 00494170 ==== 
 * signature: undefined4 __stdcall FUN_00494170(int param_1, HWND param_2, short param_3)
 * body: 00494170-004941cf
 */

undefined4 FUN_00494170(int param_1,HWND param_2,short param_3)

{
  undefined4 uVar1;
  undefined2 local_6;
  int local_4;
  
  uVar1 = 0;
  FUN_00441f80(param_2,&local_4,&local_6);
  if ((param_3 == -4000) && (local_4 != 0)) {
    if (param_1 == 0) {
      DAT_005196cc = local_4;
      FUN_00476370(6);
    }
    else {
      FUN_0047e480(0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


