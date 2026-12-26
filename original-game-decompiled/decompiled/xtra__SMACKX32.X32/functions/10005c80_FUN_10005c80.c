
/* ==== FUN_10005c80 @ 10005c80 ==== 
 * signature: bool __cdecl FUN_10005c80(int param_1)
 * body: 10005c80-10005fd5
 */

bool __cdecl FUN_10005c80(int param_1)

{
  int iVar1;
  HWND hWnd;
  int *piVar2;
  int iVar3;
  bool bVar4;
  HWND pHVar5;
  HDC hDC;
  undefined3 extraout_var;
  uint uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined2 extraout_var_00;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar8;
  undefined4 extraout_EDX_01;
  int *piVar9;
  int *piVar10;
  
  iVar1 = *(int *)(param_1 + 4);
  bVar4 = true;
  hWnd = *(HWND *)(iVar1 + 0x7c);
  piVar2 = *(int **)(iVar1 + 0x3c);
  if (DAT_1001722c != 0) {
    if (piVar2[3] == 0) {
      pHVar5 = GetForegroundWindow();
      uVar6 = (uint)(pHVar5 == (HWND)piVar2[0x119]);
    }
    else {
      uVar6 = piVar2[0x118];
    }
    if (uVar6 == 0) {
      bVar4 = false;
    }
  }
  if (!bVar4) {
    return true;
  }
  iVar7 = *(int *)(iVar1 + 0x88);
  hDC = GetDC(hWnd);
  if (hDC == (HDC)0x0) {
    return true;
  }
  if ((*(int *)(iVar1 + 0x88) != 0) ||
     (*(undefined4 *)(iVar1 + 0x88) = 1, *(int *)(iVar1 + 0x84) == 0)) goto LAB_10005db8;
  DAT_100195f4 = 0;
  DAT_100195f0 = 0;
  if (DAT_10017238 == 0) {
    ClientToScreen(hWnd,(LPPOINT)&DAT_100195f0);
  }
  _SmackBufferFromScreen_16(*(int *)(iVar1 + 0x44),(HWND)0x0,DAT_100195f0,DAT_100195f4);
  bVar4 = FUN_100060a0(*(int *)(iVar1 + 0x44));
  if (CONCAT31(extraout_var,bVar4) == 0) {
    iVar3 = *(int *)(iVar1 + 0x6c);
    if (iVar3 == 2) {
      piVar9 = piVar2;
      piVar10 = *(int **)(iVar1 + 0x44);
    }
    else {
      if ((iVar3 != 5) && (iVar3 != 4)) goto LAB_10005daf;
      piVar9 = *(int **)(iVar1 + 0x44);
      piVar10 = piVar2;
    }
    _SmackBufferCopyPalette_12((int)piVar9,(int)piVar10,1);
  }
  else {
    _SmackBufferNewPalette_12
              ((int)piVar2,*(int *)(iVar1 + 0x48) + 0x6c,
               (ushort)*(undefined4 *)(*(int *)(iVar1 + 0x48) + 0x370));
  }
LAB_10005daf:
  *(undefined2 *)(iVar1 + 0x8c) = 1;
LAB_10005db8:
  iVar3 = *(int *)(iVar1 + 0x48);
  if (*(int *)(iVar3 + 0x68) != 0) {
    if ((*(int *)(iVar1 + 0x84) == 0) && (*(int *)(iVar1 + 0x6c) == 0)) {
      _SmackBufferNewPalette_12((int)piVar2,iVar3 + 0x6c,(ushort)*(undefined4 *)(iVar3 + 0x370));
    }
    *(undefined2 *)(iVar1 + 0x8c) = 1;
  }
  if (*(short *)(iVar1 + 0x8c) != 0) {
    *(undefined2 *)(iVar1 + 0x8c) = 0;
    if (*(int *)(iVar1 + 0x84) == 0) {
      _SmackColorRemap_16(*(int *)(iVar1 + 0x48),(uint)(piVar2 + 0xf),piVar2[0xb],piVar2[0x10f]);
    }
    else {
      uVar6 = FUN_10005fe0(*(int *)(iVar1 + 0x48),*(uint *)(iVar1 + 0x70),*(int *)(iVar1 + 0x74),
                           *(int *)(iVar1 + 0x78));
      *(short *)(iVar1 + 0x8e) = (short)uVar6;
      FUN_100060e0(*(int *)(iVar1 + 0x48),(uint)(piVar2 + 0xf),piVar2[0xb],piVar2[0x10f],
                   (uint)*(ushort *)(iVar1 + 0x8e));
    }
    _SmackBufferSetPalette_4((int)piVar2);
  }
  _SmackDoFrame_4(*(int *)(iVar1 + 0x48));
  uVar8 = extraout_EDX;
  if (iVar7 == 0) {
    ShowWindow(*(HWND *)(iVar1 + 0x7c),5);
    uVar8 = extraout_EDX_00;
  }
  iVar7 = _SmackToBufferRect_8
                    (*(undefined4 *)(iVar1 + 0x48),uVar8,*(undefined4 *)(iVar1 + 0x48),piVar2[1]);
  uVar8 = extraout_ECX;
  while (iVar7 != 0) {
    if (*(int *)(iVar1 + 0x84) != 0) {
      iVar7 = *(int *)(iVar1 + 0x48);
      uVar6 = CONCAT22((short)((uint)uVar8 >> 0x10),*(undefined2 *)(iVar7 + 0x380));
      _SmackBufferToBuffer_32
                (piVar2,uVar6,*(ushort *)(iVar7 + 900),*(int **)(iVar1 + 0x44),uVar6,
                 *(ushort *)(iVar7 + 900),*(uint *)(iVar7 + 0x388),
                 (ushort)*(undefined4 *)(iVar7 + 0x38c));
      iVar7 = *(int *)(iVar1 + 0x48);
      uVar6 = CONCAT22(extraout_var_00,*(undefined2 *)(iVar7 + 0x380));
      _SmackBufferToBufferTrans_36
                (piVar2,uVar6,*(ushort *)(iVar7 + 900),*(int **)(iVar1 + 0x40),uVar6,
                 *(ushort *)(iVar7 + 900),*(uint *)(iVar7 + 0x388),
                 (ushort)*(undefined4 *)(iVar7 + 0x38c),(char)*(undefined2 *)(iVar1 + 0x8e));
    }
    iVar7 = *(int *)(iVar1 + 0x48);
    _SmackBufferBlit_32((int)piVar2,hDC,0,0,(ushort)*(undefined4 *)(iVar7 + 0x380),
                        (ushort)*(undefined4 *)(iVar7 + 900),(ushort)*(undefined4 *)(iVar7 + 0x388),
                        (ushort)*(undefined4 *)(iVar7 + 0x38c));
    iVar7 = _SmackToBufferRect_8
                      (*(undefined4 *)(iVar1 + 0x48),extraout_EDX_01,*(undefined4 *)(iVar1 + 0x48),
                       piVar2[1]);
    uVar8 = extraout_ECX_00;
  }
  ReleaseDC(hWnd,hDC);
  iVar7 = 0;
  DAT_10017220 = -1;
  do {
    if (0xf < iVar7) break;
    if ((&DAT_100197a0)[iVar7 * 2] == param_1) {
      DAT_10017220 = iVar7;
    }
    iVar7 = iVar7 + 1;
  } while (DAT_10017220 == -1);
  DAT_10017784 = 0;
  _SmackNextFrame_4(*(int *)(iVar1 + 0x48));
  iVar7 = *(int *)(*(int *)(iVar1 + 0x48) + 0x374);
  if (iVar7 == 0) {
    return false;
  }
  return *(int *)(iVar1 + 0x50) != iVar7;
}


