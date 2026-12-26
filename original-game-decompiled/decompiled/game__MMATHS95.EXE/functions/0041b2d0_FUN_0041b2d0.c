
/* ==== FUN_0041b2d0 @ 0041b2d0 ==== 
 * signature: undefined4 __stdcall FUN_0041b2d0(int param_1)
 * body: 0041b2d0-0041b34a
 */

undefined4 FUN_0041b2d0(int param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_005186f0 - DAT_005186e8;
  iVar2 = param_1;
  if (DAT_00518704 < DAT_005186f4) {
    iVar2 = param_1 - iVar3;
  }
  if (0 < iVar2) {
    uVar1 = FUN_0047d650(iVar2);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    in_EAX = 0;
    if (DAT_0050e8a8 != (code *)0x0) {
      in_EAX = (*DAT_0050e8a8)(iVar2);
      if ((int)in_EAX < iVar2) {
        return in_EAX & 0xffffff00;
      }
    }
    if (iVar2 != param_1) {
      iVar2 = param_1 - iVar3;
    }
    if (0 < iVar2) {
      in_EAX = FUN_0047d650(iVar2);
      if ((char)in_EAX == '\0') {
        return in_EAX & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}


