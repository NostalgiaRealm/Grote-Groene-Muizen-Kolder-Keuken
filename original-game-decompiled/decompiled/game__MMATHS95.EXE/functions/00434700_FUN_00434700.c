
/* ==== FUN_00434700 @ 00434700 ==== 
 * signature: undefined1 __stdcall FUN_00434700(int param_1)
 * body: 00434700-004347c2
 */

undefined1 FUN_00434700(int param_1)

{
  int iVar1;
  short sVar2;
  undefined1 uVar3;
  ushort uVar4;
  
  uVar3 = 1;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      sVar2 = (*DAT_005124f8)(*DAT_005124ac,*(int *)(param_1 + 0x24));
      if (sVar2 != 0) {
        uVar3 = 0;
      }
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      sVar2 = (*DAT_005124f8)(*DAT_005124ac,*(int *)(param_1 + 0x28));
      if (sVar2 != 0) {
        uVar3 = 0;
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      sVar2 = (*DAT_005124f8)(*DAT_005124ac,*(int *)(param_1 + 0x2c));
      if (sVar2 != 0) {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar4 = 0;
    if (*(short *)(DAT_005124ac + 0x205) != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x46 + (uint)uVar4 * 4);
        if (iVar1 != 0) {
          sVar2 = (*DAT_005124f8)(*DAT_005124ac,iVar1);
          if (sVar2 != 0) {
            uVar3 = 0;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(DAT_005124ac + 0x205));
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      return 0;
    }
  }
  return uVar3;
}


