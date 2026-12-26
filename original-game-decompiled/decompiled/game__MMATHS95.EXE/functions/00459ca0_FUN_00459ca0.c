
/* ==== FUN_00459ca0 @ 00459ca0 ==== 
 * signature: undefined4 __stdcall FUN_00459ca0(int param_1, undefined4 param_2, short * param_3)
 * body: 00459ca0-00459d0f
 */

undefined4 FUN_00459ca0(int param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_00422450(*param_3);
  *param_3 = sVar1;
  if (sVar1 < 1) {
    *param_3 = 1;
  }
  uVar2 = FUN_00459750(*param_3 - 1,(LPCSTR)(param_1 + 1),0,-1);
  sVar1 = (short)uVar2;
  FUN_0043ec10();
  FUN_0043ebb0(0);
  if (sVar1 == 0) {
    return 0;
  }
  if (sVar1 == 4) {
    return 0xff94;
  }
  if (sVar1 != 5) {
    return CONCAT22(sVar1 >> 0xf,0xffce);
  }
  return 0xffd5;
}


