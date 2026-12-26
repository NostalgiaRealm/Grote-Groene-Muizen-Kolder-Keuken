
/* ==== FUN_004c94e0 @ 004c94e0 ==== 
 * signature: undefined4 __stdcall FUN_004c94e0(int param_1)
 * body: 004c94e0-004c952d
 */

undefined4 FUN_004c94e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004c94b0(param_1);
  if ((-1 < iVar1) && (*(int *)(&DAT_0050fd90 + iVar1 * 0xc) != 0)) {
    uVar2 = FUN_004f51b8();
    return uVar2;
  }
  return 0xffffffce;
}


