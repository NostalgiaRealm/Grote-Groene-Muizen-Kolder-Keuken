
/* ==== FUN_0044e280 @ 0044e280 ==== 
 * signature: undefined4 __stdcall FUN_0044e280(ushort param_1)
 * body: 0044e280-0044e309
 */

undefined4 FUN_0044e280(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 < *(ushort *)(DAT_005124ac + 1)) {
    iVar1 = (uint)param_1 * 0xfe;
    if (*(int *)((int)DAT_005124ac + iVar1 + 10) == 0) {
      if (*(int *)((int)DAT_005124ac + iVar1 + 0x26) == 0) {
        FUN_00435a60(param_1);
        return 1;
      }
      if (*(short *)((int)DAT_005124ac + iVar1 + 8) == 1) {
        (*DAT_005124b8)(*DAT_005124ac,param_1);
      }
    }
    else {
      if (*(int *)((int)DAT_005124ac + iVar1 + 0x36) == 0) {
        FUN_00435a60(param_1);
        return 1;
      }
      if (*(short *)((int)DAT_005124ac + iVar1 + 8) == 1) {
        *(undefined4 *)((int)DAT_005124ac + iVar1 + 0x36) = 0;
        return 1;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


