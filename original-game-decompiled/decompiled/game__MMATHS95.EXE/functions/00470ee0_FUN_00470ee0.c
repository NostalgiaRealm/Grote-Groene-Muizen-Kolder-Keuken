
/* ==== FUN_00470ee0 @ 00470ee0 ==== 
 * signature: undefined4 __stdcall FUN_00470ee0(HINSTANCE param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00470ee0-00470f8d
 */

undefined4 FUN_00470ee0(HINSTANCE param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_EBP;
  int iVar2;
  
  iVar2 = 0;
  GlobalCompact(0xffffffff);
  DAT_00510c14 = &DAT_00518014;
  FUN_004ffc2f(&DAT_00510c60,0x100);
  if (param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00469b00(param_1,0x1000);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = __setjmp3((undefined4 *)&DAT_00510c20,0,iVar2,unaff_EBP);
  if (iVar1 == 0) {
    iVar1 = FUN_0046a250(param_1,param_4);
    if (iVar1 != 0) {
      iVar2 = FUN_0046fa50();
    }
  }
  FUN_0046a140((uint)(iVar2 != 0));
  if (DAT_00514408 != (HWND)0x0) {
    DestroyWindow(DAT_00514408);
  }
  return 0;
}


