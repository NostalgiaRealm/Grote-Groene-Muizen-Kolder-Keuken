
/* ==== FUN_10004510 @ 10004510 ==== 
 * signature: undefined4 __cdecl FUN_10004510(int param_1, int param_2)
 * body: 10004510-10004c63
 */

undefined4 __cdecl FUN_10004510(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  int *piVar7;
  HWND pHVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  char *lpClassName;
  int iVar15;
  ushort uVar16;
  int iVar17;
  ushort uVar18;
  int iVar19;
  undefined1 **ppuStack_150;
  undefined1 **ppuStack_14c;
  int iStack_148;
  int *piStack_144;
  undefined1 *puStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  undefined4 local_fe [17];
  char acStack_b8 [16];
  undefined1 *apuStack_a8 [10];
  undefined2 local_80;
  undefined4 local_7e [31];
  
  puVar14 = local_fe;
  for (iVar12 = 0x1f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  local_80 = DAT_100177d4;
  puVar14 = local_7e;
  for (iVar12 = 0x1f; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  *(undefined2 *)puVar14 = 0;
  iVar12 = *(int *)(param_1 + 4);
  bVar5 = FUN_10004c70(param_1);
  if (CONCAT31(extraout_var,bVar5) == 0) {
    iStack_130 = 0x1000457f;
    MessageBoxA((HWND)0x0,s_This_machine_isn_t_setup_for_dev_100177f0,
                s_Smacker_Xtra_Warning_100177d8,0);
  }
  if (*(int *)(iVar12 + 0x48) != 0) {
    uVar6 = FUN_10004ef0(param_1,param_2);
    return uVar6;
  }
  *(undefined4 *)(iVar12 + 0x88) = 0;
  *(undefined4 *)(iVar12 + 0x3c) = 0;
  *(undefined4 *)(iVar12 + 0x40) = 0;
  *(undefined4 *)(iVar12 + 0x44) = 0;
  *(undefined4 *)(iVar12 + 0x4c) = 0;
  *(undefined4 *)(iVar12 + 0x50) = 0xffffffff;
  *(undefined4 *)(iVar12 + 0x68) = 0xfe000;
  *(undefined2 *)(iVar12 + 0x92) = 0;
  *(undefined4 *)(iVar12 + 0x5c) = 0;
  *(undefined4 *)(iVar12 + 0x58) = 0;
  *(undefined4 *)(iVar12 + 0x6c) = 0;
  if (DAT_10017210 == 0) {
    iStack_130 = 0x10004750;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x44))();
    iStack_130 = iVar12 + 0x68;
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_134 = &stack0xfffffee4;
    piStack_13c = (int *)0x10004779;
    (**(code **)(*piStack_138 + 0x34))();
    *(int *)(iVar12 + 0x68) = *(int *)(iVar12 + 0x68) << 0xd;
    piVar7 = (int *)(iVar12 + 0x70);
    puStack_140 = &stack0xfffffed8;
    piStack_144 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iStack_148 = 0x100047a6;
    piStack_13c = piVar7;
    (**(code **)(*piStack_144 + 0x34))();
    if (*piVar7 != 0) {
      *(uint *)(iVar12 + 0x68) = *(uint *)(iVar12 + 0x68) | 0x200;
    }
    *(uint *)(iVar12 + 0x68) = *(uint *)(iVar12 + 0x68) & 0xfe200;
    if (*(int *)(iVar12 + 0x84) != 0) {
      piStack_144 = *(int **)(*(int *)(param_2 + 0x18) + 0x20);
      puStack_140 = *(undefined1 **)(*(int *)(param_2 + 0x18) + 0x24);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar2 + 0x34))(piVar2,&piStack_144,piVar7);
      ppuStack_150 = *(undefined1 ***)(*(int *)(param_2 + 0x18) + 0x28);
      ppuStack_14c = *(undefined1 ***)(*(int *)(param_2 + 0x18) + 0x2c);
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar7 + 0x34))(piVar7,&ppuStack_150,iVar12 + 0x74);
      piVar7 = (int *)(*(int *)(param_2 + 0x18) + 0x30);
      goto LAB_10004819;
    }
  }
  else {
    iStack_130 = 0x1000460f;
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x24) + 0x44))();
    iStack_130 = iVar12 + 0x68;
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_134 = &stack0xfffffee4;
    piStack_13c = (int *)0x10004638;
    (**(code **)(*piStack_138 + 0x34))();
    *(int *)(iVar12 + 0x68) = *(int *)(iVar12 + 0x68) << 0xd;
    piStack_13c = (int *)(iVar12 + 0x70);
    piStack_144 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_140 = &stack0xfffffed8;
    iStack_148 = 0x10004665;
    (**(code **)(*piStack_144 + 0x34))();
    if (*(int *)(iVar12 + 0x70) != 0) {
      *(uint *)(iVar12 + 0x68) = *(uint *)(iVar12 + 0x68) | 0x200;
    }
    *(uint *)(iVar12 + 0x68) = *(uint *)(iVar12 + 0x68) & 0xfe200;
    iVar13 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar12 + 0x84) == 0) {
      puStack_134 = *(undefined1 **)(iVar13 + 0x18);
      iStack_130 = *(int *)(iVar13 + 0x1c);
      iStack_148 = 0x7f;
      ppuStack_14c = apuStack_a8;
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      ppuStack_150 = &puStack_134;
      (**(code **)(*piVar7 + 0x44))(piVar7);
      iVar13 = FUN_10003c30(acStack_b8);
      *(int *)(iVar12 + 0x54) = iVar13;
    }
    else {
      puStack_134 = *(undefined1 **)(iVar13 + 0x18);
      iStack_130 = *(int *)(iVar13 + 0x1c);
      iStack_148 = iVar12 + 0x70;
      ppuStack_150 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x24);
      ppuStack_14c = &puStack_134;
      (**(code **)(*ppuStack_150 + 0x34))();
      puStack_140 = *(undefined1 **)(*(int *)(param_2 + 0x18) + 0x20);
      piStack_13c = *(int **)(*(int *)(param_2 + 0x18) + 0x24);
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar7 + 0x34))(piVar7,&puStack_140,iVar12 + 0x74);
      piVar7 = (int *)(*(int *)(param_2 + 0x18) + 0x28);
LAB_10004819:
      ppuStack_14c = (undefined1 **)*piVar7;
      iStack_148 = piVar7[1];
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar7 + 0x34))(piVar7,&ppuStack_14c,iVar12 + 0x78);
    }
  }
  DAT_100195fc = DAT_10017064;
  if (DAT_10017228 != 0) {
    FUN_10004270();
    DAT_10017228 = 0;
  }
  FUN_10004e20();
  piVar7 = _SmackOpen_12((int *)&piStack_138,*(uint *)(iVar12 + 0x68),0xffffffff);
  *(int **)(iVar12 + 0x48) = piVar7;
  if (piVar7 == (int *)0x0) {
    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar7 + 0x58))(piVar7,1,param_2 + 0xc);
    return 0;
  }
  pHVar8 = (HWND)FUN_10004d70(param_1);
  *(HWND *)(iVar12 + 0x80) = pHVar8;
  if (DAT_10017238 == 0) {
    uVar11 = *(uint *)(iVar12 + 0x54);
    uVar9 = uVar11 & 0xffffffc0;
    lpClassName = s_SmackWin_1001781c;
LAB_10004915:
    pHVar8 = CreateWindowExA(uVar11 & 0x3f,lpClassName,(LPCSTR)(iVar12 + 0xfe),uVar9,0,0,0x50,0x50,
                             pHVar8,(HMENU)0x0,DAT_100195fc,(LPVOID)0x0);
    *(HWND *)(iVar12 + 0x7c) = pHVar8;
  }
  else if (DAT_10017234 == (HWND)0x0) {
    uVar11 = *(uint *)(iVar12 + 0x54);
    uVar9 = uVar11 & 0xffffffc0 | 0x80000;
    lpClassName = s_SmackWin_10017828;
    goto LAB_10004915;
  }
  if (DAT_10017238 != 0) {
    if (DAT_10017234 == (HWND)0x0) {
      DAT_10017234 = *(HWND *)(iVar12 + 0x7c);
    }
    else {
      *(HWND *)(iVar12 + 0x7c) = DAT_10017234;
    }
  }
  if (*(int *)(iVar12 + 0x7c) == 0) {
    _SmackClose_4(*(undefined4 **)(iVar12 + 0x48));
    *(undefined4 *)(iVar12 + 0x48) = 0;
    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar7 + 0x58))(piVar7,2,param_2 + 0xc);
    return 0;
  }
  if (DAT_10017238 == 2) {
    if ((200 < *(uint *)(*(int *)(iVar12 + 0x48) + 8)) ||
       (0x140 < *(uint *)(*(int *)(iVar12 + 0x48) + 4))) {
      uVar6 = FUN_10006320(param_1);
      piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar7 + 0x58))(piVar7,4,param_2 + 0xc);
      return uVar6;
    }
    DAT_10017230 = DAT_10017230 + 1;
    if ((DAT_1001722c == (uint *)0x0) &&
       (puVar10 = _SmackBufferOpen_24(DAT_10017234,2,
                                      (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4),
                                      (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 8),0,0),
       DAT_1001722c = puVar10, puVar10 != (uint *)0x0)) goto LAB_10004abf;
  }
  else {
    if (DAT_10017238 == 1) {
      if ((0xf0 < *(uint *)(*(int *)(iVar12 + 0x48) + 8)) ||
         (0x140 < *(uint *)(*(int *)(iVar12 + 0x48) + 4))) {
        uVar6 = FUN_10006320(param_1);
        piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
        (**(code **)(*piVar7 + 0x58))(piVar7,4,param_2 + 0xc);
        return uVar6;
      }
      DAT_10017230 = DAT_10017230 + 1;
      if ((DAT_1001722c != (uint *)0x0) ||
         (puVar10 = _SmackBufferOpen_24(DAT_10017234,1,
                                        (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4),
                                        (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 8),0,0),
         DAT_1001722c = puVar10, puVar10 == (uint *)0x0)) goto LAB_10004ac2;
    }
    else {
      _SmackSetSystemRes_4(DAT_1001723c);
      puVar10 = _SmackBufferOpen_24(*(HWND *)(iVar12 + 0x7c),0,
                                    (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4),
                                    (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 8),0,0);
    }
LAB_10004abf:
    *(uint **)(iVar12 + 0x3c) = puVar10;
  }
LAB_10004ac2:
  if (*(int *)(iVar12 + 0x84) != 0) {
    if (((DAT_1001722c == (uint *)0x0) || (DAT_10017238 != 1)) ||
       (200 < *(uint *)(*(int *)(iVar12 + 0x48) + 8))) {
      puVar10 = _SmackBufferOpen_24((HWND)0x0,4,(ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4)
                                    ,(ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 8),0,0);
      *(uint **)(iVar12 + 0x40) = puVar10;
      uVar18 = (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 8);
      uVar16 = (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4);
    }
    else {
      puVar10 = _SmackBufferOpen_24((HWND)0x0,4,(ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4)
                                    ,0xcc,0,0);
      *(uint **)(iVar12 + 0x40) = puVar10;
      uVar18 = 0xcc;
      uVar16 = (ushort)*(undefined4 *)(*(int *)(iVar12 + 0x48) + 4);
    }
    puVar10 = _SmackBufferOpen_24((HWND)0x0,4,uVar16,uVar18,0,0);
    *(uint **)(iVar12 + 0x44) = puVar10;
  }
  pbVar3 = *(byte **)(iVar12 + 0x3c);
  if (pbVar3 == (byte *)0x0) {
LAB_10004c38:
    uVar6 = FUN_10006320(param_1);
    piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar7 + 0x58))(piVar7,3,param_2 + 0xc);
    return uVar6;
  }
  iVar13 = *(int *)(iVar12 + 0x84);
  if (iVar13 == 0) {
LAB_10004bb6:
    if (iVar13 != 0) goto LAB_10004bee;
LAB_10004bba:
    if (pbVar3 == (byte *)0x0) goto LAB_10004bee;
    iVar13 = *(int *)(pbVar3 + 0x14);
    iVar15 = *(int *)(iVar12 + 0x48);
    bVar1 = *pbVar3;
    iVar19 = *(int *)(pbVar3 + 0x448);
    iVar17 = *(int *)(pbVar3 + 0x18);
    uVar9 = iVar13 - *(int *)(iVar15 + 8);
    uVar11 = *(int *)(pbVar3 + 0x10) - *(int *)(iVar15 + 4);
  }
  else {
    if ((*(int *)(iVar12 + 0x40) == 0) || (*(int *)(iVar12 + 0x44) == 0)) goto LAB_10004c38;
    if (iVar13 == 0) goto LAB_10004bba;
    pbVar4 = *(byte **)(iVar12 + 0x40);
    if (pbVar4 == (byte *)0x0) goto LAB_10004bb6;
    iVar13 = *(int *)(pbVar4 + 0x14);
    iVar15 = *(int *)(iVar12 + 0x48);
    bVar1 = *pbVar4;
    iVar19 = *(int *)(pbVar4 + 0x448);
    iVar17 = *(int *)(pbVar4 + 0x18);
    uVar9 = iVar13 - *(int *)(iVar15 + 8);
    uVar11 = *(int *)(pbVar4 + 0x10) - *(int *)(iVar15 + 4);
  }
  _SmackToBuffer_28(iVar15,uVar11 >> 1,uVar9 >> 1,iVar17,iVar13,iVar19,(uint)bVar1);
LAB_10004bee:
  iVar13 = 0;
  piVar7 = &DAT_100197a0;
  do {
    if (*piVar7 == 0) {
      (&DAT_100197a0)[iVar13 * 2] = param_1;
      (&DAT_100197a4)[iVar13 * 2] = *(undefined4 *)(iVar12 + 0x7c);
      break;
    }
    piVar7 = piVar7 + 2;
    iVar13 = iVar13 + 1;
  } while (piVar7 < &DAT_10019820);
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar7 + 0x58))(piVar7,0,param_2 + 0xc);
  return 0;
}


