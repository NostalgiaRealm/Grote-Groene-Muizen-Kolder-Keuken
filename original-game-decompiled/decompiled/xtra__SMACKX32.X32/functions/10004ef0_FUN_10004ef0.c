
/* ==== FUN_10004ef0 @ 10004ef0 ==== 
 * signature: undefined4 __cdecl FUN_10004ef0(int param_1, int param_2)
 * body: 10004ef0-10005574
 */

undefined4 __cdecl FUN_10004ef0(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  HWND pHVar6;
  uint uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  char *lpClassName;
  int iVar14;
  ushort uVar15;
  int iVar16;
  ushort uVar17;
  int iVar18;
  undefined1 **ppuStack_150;
  undefined1 **ppuStack_14c;
  int iStack_148;
  int *piStack_144;
  undefined4 **ppuStack_140;
  int *piStack_13c;
  int *piStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  int *piStack_12c;
  undefined4 *puStack_128;
  undefined2 *puStack_124;
  undefined4 local_10c;
  undefined4 local_108;
  undefined2 local_100;
  undefined4 local_fe [17];
  char acStack_b8 [16];
  undefined1 *apuStack_a8 [10];
  undefined2 local_80;
  undefined4 local_7e [31];
  
  local_100 = DAT_10017880;
  puVar13 = local_fe;
  for (iVar11 = 0x1f; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined2 *)puVar13 = 0;
  local_80 = DAT_10017884;
  puVar13 = local_7e;
  for (iVar11 = 0x1f; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined2 *)puVar13 = 0;
  iVar11 = *(int *)(param_1 + 4);
  puStack_124 = (undefined2 *)0x10004f46;
  FUN_10005580(param_1);
  *(undefined4 *)(iVar11 + 0x88) = 0;
  *(undefined4 *)(iVar11 + 0x4c) = 0;
  *(undefined4 *)(iVar11 + 0x50) = 0xffffffff;
  *(undefined4 *)(iVar11 + 0x68) = 0xfe000;
  *(undefined2 *)(iVar11 + 0x92) = 0;
  *(undefined4 *)(iVar11 + 0x6c) = 0;
  puVar13 = *(undefined4 **)(param_2 + 0x18);
  if (DAT_10017210 == 0) {
    local_10c = puVar13[2];
    local_108 = puVar13[3];
    puStack_124 = &local_100;
    piStack_12c = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_128 = &local_10c;
    iStack_130 = 0x100050e6;
    (**(code **)(*piStack_12c + 0x44))();
    iStack_130 = iVar11 + 0x68;
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_134 = &stack0xfffffee4;
    piStack_13c = (int *)0x1000510f;
    (**(code **)(*piStack_138 + 0x34))();
    *(int *)(iVar11 + 0x68) = *(int *)(iVar11 + 0x68) << 0xd;
    piVar5 = (int *)(iVar11 + 0x70);
    puStack_124 = *(undefined2 **)(*(int *)(param_2 + 0x18) + 0x1c);
    puStack_128 = *(undefined4 **)(*(int *)(param_2 + 0x18) + 0x18);
    ppuStack_140 = &puStack_128;
    piStack_144 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    iStack_148 = 0x10005141;
    piStack_13c = piVar5;
    (**(code **)(*piStack_144 + 0x34))();
    if (*piVar5 != 0) {
      *(uint *)(iVar11 + 0x68) = *(uint *)(iVar11 + 0x68) | 0x200;
    }
    *(uint *)(iVar11 + 0x68) = *(uint *)(iVar11 + 0x68) & 0xfe200;
    if (*(int *)(iVar11 + 0x84) != 0) {
      piStack_144 = *(int **)(*(int *)(param_2 + 0x18) + 0x20);
      ppuStack_140 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0x24);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar2 + 0x34))(piVar2,&piStack_144,piVar5);
      ppuStack_150 = *(undefined1 ***)(*(int *)(param_2 + 0x18) + 0x28);
      ppuStack_14c = *(undefined1 ***)(*(int *)(param_2 + 0x18) + 0x2c);
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar5 + 0x34))(piVar5,&ppuStack_150,iVar11 + 0x74);
      piVar5 = (int *)(*(int *)(param_2 + 0x18) + 0x30);
      goto LAB_100051b4;
    }
  }
  else {
    local_10c = *puVar13;
    local_108 = puVar13[1];
    puStack_124 = &local_100;
    piStack_12c = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_128 = &local_10c;
    iStack_130 = 0x10004fa5;
    (**(code **)(*piStack_12c + 0x44))();
    iStack_130 = iVar11 + 0x68;
    piStack_138 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    puStack_134 = &stack0xfffffee4;
    piStack_13c = (int *)0x10004fce;
    (**(code **)(*piStack_138 + 0x34))();
    *(int *)(iVar11 + 0x68) = *(int *)(iVar11 + 0x68) << 0xd;
    puStack_128 = *(undefined4 **)(*(int *)(param_2 + 0x18) + 0x10);
    puStack_124 = *(undefined2 **)(*(int *)(param_2 + 0x18) + 0x14);
    piStack_13c = (int *)(iVar11 + 0x70);
    piStack_144 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    ppuStack_140 = &puStack_128;
    iStack_148 = 0x10004ffb;
    (**(code **)(*piStack_144 + 0x34))();
    if (*(int *)(iVar11 + 0x70) != 0) {
      *(uint *)(iVar11 + 0x68) = *(uint *)(iVar11 + 0x68) | 0x200;
    }
    *(uint *)(iVar11 + 0x68) = *(uint *)(iVar11 + 0x68) & 0xfe200;
    iVar12 = *(int *)(param_2 + 0x18);
    if (*(int *)(iVar11 + 0x84) == 0) {
      puStack_134 = *(undefined1 **)(iVar12 + 0x18);
      iStack_130 = *(int *)(iVar12 + 0x1c);
      iStack_148 = 0x7f;
      ppuStack_14c = apuStack_a8;
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      ppuStack_150 = &puStack_134;
      (**(code **)(*piVar5 + 0x44))(piVar5);
      iVar12 = FUN_10003c30(acStack_b8);
      *(int *)(iVar11 + 0x54) = iVar12;
    }
    else {
      puStack_134 = *(undefined1 **)(iVar12 + 0x18);
      iStack_130 = *(int *)(iVar12 + 0x1c);
      iStack_148 = iVar11 + 0x70;
      ppuStack_150 = *(undefined1 ***)(*(int *)(param_1 + 4) + 0x24);
      ppuStack_14c = &puStack_134;
      (**(code **)(*ppuStack_150 + 0x34))();
      ppuStack_140 = *(undefined4 ***)(*(int *)(param_2 + 0x18) + 0x20);
      piStack_13c = *(int **)(*(int *)(param_2 + 0x18) + 0x24);
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar5 + 0x34))(piVar5,&ppuStack_140,iVar11 + 0x74);
      piVar5 = (int *)(*(int *)(param_2 + 0x18) + 0x28);
LAB_100051b4:
      ppuStack_14c = (undefined1 **)*piVar5;
      iStack_148 = piVar5[1];
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar5 + 0x34))(piVar5,&ppuStack_14c,iVar11 + 0x78);
    }
  }
  piVar5 = _SmackOpen_12((int *)&piStack_138,*(uint *)(iVar11 + 0x68),0xffffffff);
  *(int **)(iVar11 + 0x48) = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar5 + 0x58))(piVar5,1,param_2 + 0xc);
    return 0;
  }
  pHVar6 = (HWND)FUN_10004d70(param_1);
  *(HWND *)(iVar11 + 0x80) = pHVar6;
  if (*(int *)(iVar11 + 0x7c) == 0) {
    if (DAT_10017238 == 0) {
      uVar10 = *(uint *)(iVar11 + 0x54);
      uVar7 = uVar10 & 0xffffffc0;
      lpClassName = s_SmackWin_10017888;
    }
    else {
      if (DAT_10017234 != 0) goto LAB_1000529a;
      uVar10 = *(uint *)(iVar11 + 0x54);
      uVar7 = uVar10 & 0xffffffc0 | 0x80000;
      lpClassName = s_SmackWin_10017894;
    }
    pHVar6 = CreateWindowExA(uVar10 & 0x3f,lpClassName,(LPCSTR)(iVar11 + 0xfe),uVar7,0,0,0x50,0x50,
                             pHVar6,(HMENU)0x0,DAT_100195fc,(LPVOID)0x0);
    *(HWND *)(iVar11 + 0x7c) = pHVar6;
  }
LAB_1000529a:
  if (DAT_10017238 != 0) {
    if (DAT_10017234 == 0) {
      DAT_10017234 = *(int *)(iVar11 + 0x7c);
    }
    else {
      *(int *)(iVar11 + 0x7c) = DAT_10017234;
    }
  }
  if (*(HWND *)(iVar11 + 0x7c) == (HWND)0x0) {
    _SmackClose_4(*(undefined4 **)(iVar11 + 0x48));
    *(undefined4 *)(iVar11 + 0x48) = 0;
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar5 + 0x58))(piVar5,2,param_2 + 0xc);
    return 0;
  }
  if (DAT_10017238 == 2) {
    if ((200 < *(uint *)(*(int *)(iVar11 + 0x48) + 8)) ||
       (0x140 < *(uint *)(*(int *)(iVar11 + 0x48) + 4))) {
      uVar8 = FUN_10006320(param_1);
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
      (**(code **)(*piVar5 + 0x58))(piVar5,4,param_2 + 0xc);
      return uVar8;
    }
  }
  else if ((DAT_10017238 == 1) &&
          ((0xf0 < *(uint *)(*(int *)(iVar11 + 0x48) + 8) ||
           (0x140 < *(uint *)(*(int *)(iVar11 + 0x48) + 4))))) {
    uVar8 = FUN_10006320(param_1);
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar5 + 0x58))(piVar5,4,param_2 + 0xc);
    return uVar8;
  }
  if (DAT_1001722c == 0) {
    puVar9 = _SmackBufferOpen_24(*(HWND *)(iVar11 + 0x7c),0,
                                 (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 4),
                                 (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 8),0,0);
    *(uint **)(iVar11 + 0x3c) = puVar9;
  }
  if (DAT_10017238 != 0) {
    if (DAT_1001722c == 0) {
      DAT_1001722c = *(int *)(iVar11 + 0x3c);
    }
    else {
      *(int *)(iVar11 + 0x3c) = DAT_1001722c;
    }
  }
  if (*(int *)(iVar11 + 0x84) != 0) {
    if (((DAT_1001722c == 0) || (DAT_10017238 != 1)) ||
       (200 < *(uint *)(*(int *)(iVar11 + 0x48) + 8))) {
      puVar9 = _SmackBufferOpen_24((HWND)0x0,4,(ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 4),
                                   (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 8),0,0);
      *(uint **)(iVar11 + 0x40) = puVar9;
      uVar17 = (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 8);
      uVar15 = (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 4);
    }
    else {
      puVar9 = _SmackBufferOpen_24((HWND)0x0,4,(ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 4),
                                   0xcc,0,0);
      *(uint **)(iVar11 + 0x40) = puVar9;
      uVar17 = 0xcc;
      uVar15 = (ushort)*(undefined4 *)(*(int *)(iVar11 + 0x48) + 4);
    }
    puVar9 = _SmackBufferOpen_24((HWND)0x0,4,uVar15,uVar17,0,0);
    *(uint **)(iVar11 + 0x44) = puVar9;
  }
  pbVar3 = *(byte **)(iVar11 + 0x3c);
  if (pbVar3 == (byte *)0x0) {
LAB_10005549:
    uVar8 = FUN_10006320(param_1);
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
    (**(code **)(*piVar5 + 0x58))(piVar5,3,param_2 + 0xc);
    return uVar8;
  }
  iVar12 = *(int *)(iVar11 + 0x84);
  if (iVar12 == 0) {
LAB_100054ce:
    if (iVar12 != 0) goto LAB_10005506;
LAB_100054d2:
    if (pbVar3 == (byte *)0x0) goto LAB_10005506;
    iVar12 = *(int *)(pbVar3 + 0x14);
    iVar14 = *(int *)(iVar11 + 0x48);
    bVar1 = *pbVar3;
    iVar18 = *(int *)(pbVar3 + 0x448);
    iVar16 = *(int *)(pbVar3 + 0x18);
    uVar7 = iVar12 - *(int *)(iVar14 + 8);
    uVar10 = *(int *)(pbVar3 + 0x10) - *(int *)(iVar14 + 4);
  }
  else {
    if ((*(int *)(iVar11 + 0x40) == 0) || (*(int *)(iVar11 + 0x44) == 0)) goto LAB_10005549;
    if (iVar12 == 0) goto LAB_100054d2;
    pbVar4 = *(byte **)(iVar11 + 0x40);
    if (pbVar4 == (byte *)0x0) goto LAB_100054ce;
    iVar12 = *(int *)(pbVar4 + 0x14);
    iVar14 = *(int *)(iVar11 + 0x48);
    bVar1 = *pbVar4;
    iVar18 = *(int *)(pbVar4 + 0x448);
    iVar16 = *(int *)(pbVar4 + 0x18);
    uVar7 = iVar12 - *(int *)(iVar14 + 8);
    uVar10 = *(int *)(pbVar4 + 0x10) - *(int *)(iVar14 + 4);
  }
  _SmackToBuffer_28(iVar14,uVar10 >> 1,uVar7 >> 1,iVar16,iVar12,iVar18,(uint)bVar1);
LAB_10005506:
  iVar12 = 0;
  piVar5 = &DAT_100197a0;
  do {
    if (*piVar5 == param_1) {
      (&DAT_100197a4)[iVar12 * 2] = *(undefined4 *)(iVar11 + 0x7c);
      break;
    }
    piVar5 = piVar5 + 2;
    iVar12 = iVar12 + 1;
  } while (piVar5 < &DAT_10019820);
  piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar5 + 0x58))(piVar5,0,param_2 + 0xc);
  return 0;
}


