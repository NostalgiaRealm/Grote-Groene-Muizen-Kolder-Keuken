
/* ==== FUN_1088_0b84 @ 1088:0b84 ==== 
 * signature: undefined __stdcall16far FUN_1088_0b84(void)
 * body: 1088:0b84-1088:0bdb
 */

undefined4 __stdcall16far FUN_1088_0b84(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  iVar1 = 0;
  iVar2 = 0;
  local_4 = 0;
  if (DAT_1610_26b0 == 1) {
    if (DAT_1610_26b2 == 8) {
      iVar2 = 0x7a9;
    }
    else {
      if (DAT_1610_26b2 != 0x18) goto LAB_1088_0bb9;
      iVar2 = 0x851;
    }
    iVar1 = 0x15e0;
    local_4 = 0x15e0;
  }
LAB_1088_0bb9:
  if ((iVar1 != 0 || iVar2 != 0) && (iVar1 = FUN_1088_0cd0(param_1), iVar1 == 0)) {
    local_4 = 0;
    iVar2 = 0;
  }
  return CONCAT22(local_4,iVar2);
}


