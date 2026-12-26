
/* ==== FUN_0043ea60 @ 0043ea60 ==== 
 * signature: undefined __stdcall FUN_0043ea60(undefined2 * param_1)
 * body: 0043ea60-0043eb62
 */

void FUN_0043ea60(undefined2 *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  (*DAT_005124cc)(*DAT_005124ac,*param_1);
  if (*(int *)(param_1 + 2) == 0) {
    if (*(int *)(param_1 + 0xe) != 0) {
      FUN_00414330(*(uint **)(param_1 + 0xc));
    }
    puVar3 = (undefined4 *)(param_1 + 0xc);
    iVar1 = 6;
  }
  else {
    uVar2 = 0;
    if (*(short *)(DAT_005124ac + 0x205) != 0) {
      do {
        if (*(uint **)(param_1 + (uint)uVar2 * 2 + 0x39) != (uint *)0x0) {
          FUN_00401390(*(uint **)(param_1 + (uint)uVar2 * 2 + 0x39));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(DAT_005124ac + 0x205));
    }
    if (*(short *)((int)DAT_005124ac + 0x80e) == 0) {
      FUN_0044b310(CONCAT22((short)((uint)DAT_005124ac >> 0x10),*param_1));
    }
    if (*(uint **)(param_1 + 0x37) != (uint *)0x0) {
      FUN_0040eb00(*(uint **)(param_1 + 0x37));
      *(undefined4 *)(param_1 + 0x37) = 0;
    }
    if (param_1[0x1c] != -1) {
      FUN_0044e3f0(param_1[0x1c]);
    }
    iVar1 = 0x26;
    puVar3 = (undefined4 *)(param_1 + 0x18);
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar4 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(ushort *)(DAT_005124ac + 1) != 0) {
    do {
      if (*(short *)(uVar4 * 0xfe + 8 + (int)DAT_005124ac) != 0) {
        return;
      }
      uVar2 = (short)uVar4 + 1;
      uVar4 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_005124ac + 1));
  }
  (*DAT_005124fc)(*DAT_005124ac,0);
  return;
}


