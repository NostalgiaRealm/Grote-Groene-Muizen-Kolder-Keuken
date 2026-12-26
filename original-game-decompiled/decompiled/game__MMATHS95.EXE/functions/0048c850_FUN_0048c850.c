
/* ==== FUN_0048c850 @ 0048c850 ==== 
 * signature: undefined __stdcall FUN_0048c850(byte param_1, int * param_2)
 * body: 0048c850-0048cd0d
 */

void FUN_0048c850(byte param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  HBRUSH pHVar5;
  HGDIOBJ h;
  short sVar6;
  uint uVar7;
  bool bVar8;
  short local_1c;
  short sStack_1a;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x1c), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048cd30)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e830(param_2);
  }
  iVar4 = *param_2;
  local_1c = -1;
  uVar2 = *(undefined4 *)(iVar4 + 6);
  uVar3 = *(undefined4 *)(iVar4 + 2);
  bVar8 = *(int *)(iVar4 + 10) != DAT_00519430;
  iVar4 = FUN_00414960();
  if (((iVar4 == 0) && (iVar4 = FUN_00411a60(param_1), iVar4 != 0)) ||
     (((!bVar8 && ((param_1 == 1 && (*(short *)(DAT_00512fec + 0x38) != 0)))) &&
      (*(short *)(DAT_00512fec + 0x38) != 8)))) {
    iVar4 = 1;
  }
  else {
    iVar4 = 0;
  }
  sVar6 = 0xd;
  FUN_00411860(uVar3,uVar2,param_1,iVar4);
  if (DAT_00518c58 == 0) {
    sVar6 = *(short *)(DAT_005193e0 + 0x3e);
  }
  if (((((-1 < *(short *)(DAT_00512fec + 0x42)) && (*(int *)(DAT_005193e0 + 0x126) != 0)) &&
       (*(int *)(DAT_005193e0 + 0x102) == 0)) && (*(int *)(DAT_005193e0 + 0x106) == 0)) ||
     (uVar7 = local_10, param_1 == 0)) {
    uVar7 = (uint)(*(int *)(*param_2 + 10) == DAT_0051942c);
    if (uVar7 != 0) {
      FUN_004018d0((short *)(*param_2 + 2),(int *)&local_10);
    }
    switch(param_1) {
    case 0:
      if (uVar7 == 0) {
        if (bVar8) {
          if (*(short *)(DAT_005193e0 + 0x40) != sVar6) {
            *(short *)(DAT_005193e0 + 0x40) = sVar6;
            SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
          }
          if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
            *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
            SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
          }
          if (*(char *)(DAT_005193e0 + 0x12f) == '\0') {
            sVar6 = *(short *)(DAT_005193e0 + 0x3c);
            sStack_1a = *(short *)(DAT_005193e0 + 0x3a);
          }
          else {
            sVar6 = 1;
            sStack_1a = 1;
          }
          local_1c = -1;
          pHVar5 = FUN_00411700(0,0);
          FrameRgn(DAT_005193e4,*(HRGN *)(*param_2 + 10),pHVar5,(int)sVar6,(int)sStack_1a);
          if (DAT_005193c8 != 0) {
            FUN_00413d00(pHVar5);
          }
        }
        else {
          FUN_004902c0();
        }
      }
      else {
        FUN_00423430((short *)(*param_2 + 2),local_10,local_c,local_8,local_4);
      }
      break;
    case 1:
      if (uVar7 == 0) {
        FUN_00411700(0,1);
        if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
          FUN_004101f0();
        }
        if (bVar8) {
          if (*(short *)(DAT_005193e0 + 0x40) != sVar6) {
            *(short *)(DAT_005193e0 + 0x40) = sVar6;
            SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
          }
          PaintRgn(DAT_005193e4,*(HRGN *)(*param_2 + 10));
        }
        else {
          FUN_0048c7d0(param_2,0xb8074a);
        }
      }
      else {
        FUN_00414740(sVar6,0,local_10,local_c,local_8,local_4);
      }
      break;
    case 2:
      local_1c = 1;
      break;
    case 3:
      if (uVar7 == 0) {
        if (bVar8) {
          if (*(short *)(DAT_005193e0 + 0x40) != 0xd) {
            *(short *)(DAT_005193e0 + 0x40) = 0xd;
            SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
          }
          InvertRgn(DAT_005193e4,*(HRGN *)(*param_2 + 10));
        }
        else {
          FUN_0048c7d0(param_2,0x990066);
        }
      }
      else {
        FUN_00414740(6,-1,local_10,local_c,local_8,local_4);
      }
      break;
    case 4:
      local_1c = 2;
    }
  }
  if (local_1c != -1) {
    if (uVar7 == 0) {
      if (bVar8) {
        if (*(short *)(DAT_005193e0 + 0x40) != 0xd) {
          *(short *)(DAT_005193e0 + 0x40) = 0xd;
          SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
        }
        pHVar5 = FUN_00411700(local_1c,0);
        FillRgn(DAT_005193e4,*(HRGN *)(*param_2 + 10),pHVar5);
      }
      else {
        pHVar5 = FUN_00411700(local_1c,0);
        h = SelectObject(DAT_005193e4,pHVar5);
        FUN_004859a0(DAT_005193e4,param_2,0xb,0xb8074a);
        SelectObject(DAT_005193e4,h);
      }
      if (DAT_005193c8 != 0) {
        FUN_00413d00(pHVar5);
      }
    }
    else {
      FUN_00414740(0xd,local_1c,local_10,local_c,local_8,local_4);
    }
  }
  if (DAT_00518c58 != 0) {
    FUN_00427f30(*(short *)(DAT_00512fec + 0x38),0);
  }
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e8c0(param_2);
  }
  if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
     (iVar4 = FUN_0048ad60(), iVar4 != 0)) {
    FUN_0048af40((ushort)param_1);
    FUN_0048ad00();
  }
  return;
}


