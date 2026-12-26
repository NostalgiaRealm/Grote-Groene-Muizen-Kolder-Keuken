
/* ==== _SmackToBufferRect@8 @ 1000cf80 ==== 
 * signature: undefined4 __fastcall _SmackToBufferRect@8(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1000cf80-1000d25c
 */

undefined4 __fastcall
_SmackToBufferRect_8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  
                    /* 0xcf80  39  _SmackToBufferRect@8 */
  if (param_3 == 0) {
    return 0;
  }
  if (DAT_10018790 != 0) {
    (*DAT_10019770)();
    param_2 = extraout_EDX;
  }
  if ((*(int *)(param_3 + 0x408) == 0) || (param_4 == 2)) {
    return 0;
  }
  if (*(int *)(param_3 + 0x408) != 3) {
    if (*(int *)(param_3 + 0x48c) == 0) {
      DVar3 = timeGetTime();
      *(DWORD *)(param_3 + 0x48c) = DVar3;
      iVar9 = *(int *)(param_3 + 0x488);
      param_2 = extraout_EDX_00;
      if (iVar9 != 0) {
        *(undefined4 *)(param_3 + 0x488) = 0;
        *(int *)(param_3 + 0x4a8) = *(int *)(param_3 + 0x4a8) + (*(int *)(param_3 + 0x48c) - iVar9);
      }
    }
    if (*(int *)(param_3 + 0x408) == 1) {
      uVar10 = FUN_10014ea0(*(undefined4 *)(param_3 + 0x3bc),param_2,
                            *(undefined4 *)(param_3 + 0x3bc),(uint *)(param_3 + 0x40c));
      if ((char)uVar10 == '\0') {
        *(undefined4 *)(param_3 + 0x408) = 0;
        if (*(int *)(param_3 + 0x68) == 0) {
          return 0;
        }
        goto LAB_1000d06b;
      }
      *(undefined4 *)(param_3 + 0x408) = 2;
    }
    uStack_10 = *(uint *)(param_3 + 0x40c);
    iStack_c = *(int *)(param_3 + 0x410);
    iVar4 = *(int *)(param_3 + 0x414);
    iVar1 = *(int *)(param_3 + 0x418);
    iVar9 = iStack_c + iVar1;
    if (param_4 == 1) {
      uVar10 = FUN_10014ea0(*(undefined4 *)(param_3 + 0x3bc),iVar4,*(undefined4 *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      cVar2 = (char)uVar10;
      uVar8 = uStack_10 + iVar4;
      while (uStack_14 = uVar8, cVar2 != '\0') {
        uVar7 = *(uint *)(param_3 + 0x40c);
        if (uVar7 < uStack_10) {
          uStack_10 = uVar7;
        }
        uVar7 = uVar7 + *(int *)(param_3 + 0x414);
        if (uVar8 < uVar7) {
          uStack_14 = uVar7;
        }
        iVar9 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
        uVar10 = FUN_10014ea0(param_3 + 0x40c,uVar8,*(int *)(param_3 + 0x3bc),
                              (uint *)(param_3 + 0x40c));
        uVar8 = uStack_14;
        cVar2 = (char)uVar10;
      }
    }
    else {
      uVar10 = FUN_10014ea0(*(undefined4 *)(param_3 + 0x3bc),iVar4,*(undefined4 *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar8 = (uint)(iVar1 * iVar4 * 5) >> 2;
      cVar2 = (char)uVar10;
      uStack_14 = uStack_10 + iVar4;
      while (cVar2 != '\0') {
        uVar8 = uVar8 + ((uint)(*(int *)(param_3 + 0x418) * *(int *)(param_3 + 0x414) * 5) >> 2);
        uVar7 = *(uint *)(param_3 + 0x40c);
        uVar6 = uStack_10;
        if (uVar7 <= uStack_10) {
          uVar6 = uVar7;
        }
        uVar7 = *(int *)(param_3 + 0x414) + uVar7;
        if (uVar7 < uStack_14) {
          uVar7 = uStack_14;
        }
        iVar4 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
        uVar5 = (iVar4 - iStack_c) * (uVar7 - uVar6);
        if (uVar8 <= uVar5 && uVar5 - uVar8 != 0) goto LAB_1000d1f1;
        uVar10 = FUN_10014ea0(*(undefined4 *)(param_3 + 0x3bc),uVar7,
                              *(undefined4 *)(param_3 + 0x3bc),(uint *)(param_3 + 0x40c));
        uStack_10 = uVar6;
        uStack_14 = uVar7;
        iVar9 = iVar4;
        cVar2 = (char)uVar10;
      }
    }
    *(undefined4 *)(param_3 + 0x408) = 3;
LAB_1000d1f1:
    if ((*(uint *)(param_3 + 0x390) & 0x300000) != 0) {
      iVar9 = iVar9 * 2;
      iStack_c = iStack_c * 2;
    }
    *(uint *)(param_3 + 0x380) = *(int *)(param_3 + 0x394) + uStack_10;
    *(int *)(param_3 + 900) = *(int *)(param_3 + 0x398) + iStack_c;
    *(int *)(param_3 + 0x38c) = iVar9 - iStack_c;
    *(uint *)(param_3 + 0x388) = uStack_14 - uStack_10;
    return 1;
  }
  *(undefined4 *)(param_3 + 0x408) = 0;
  if (param_4 != 3) {
    return 0;
  }
LAB_1000d06b:
  *(undefined4 *)(param_3 + 0x380) = 0;
  *(undefined4 *)(param_3 + 900) = 0;
  *(undefined4 *)(param_3 + 0x388) = 0;
  *(undefined4 *)(param_3 + 0x38c) = 0;
  return 1;
}


