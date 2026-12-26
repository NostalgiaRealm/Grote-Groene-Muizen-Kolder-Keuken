
/* ==== FUN_0043acd0 @ 0043acd0 ==== 
 * signature: undefined __stdcall FUN_0043acd0(short param_1, short param_2, short param_3, short param_4)
 * body: 0043acd0-0043b2b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043acd0(short param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int bottom;
  DWORD rop;
  short *psVar7;
  int left;
  int top;
  ushort uVar8;
  short sVar9;
  short sVar10;
  short local_14;
  short sStack_12;
  short sStack_10;
  short local_e;
  short local_c;
  short local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = *(short *)(DAT_00512fec + 0x32);
  sStack_12 = *(short *)(DAT_00512fec + 0x30);
  if ((((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 100) == 0)) &&
      (*(int *)(DAT_00512fec + 0x60) == 0)) && (iVar6 = FUN_0048ad60(), iVar6 != 0)) {
    uVar8 = 0x20;
    FUN_0048af40(0);
    local_e = local_14 - param_1;
    sStack_10 = sStack_12 - param_2;
    if ((DAT_0051420c == param_2) && (DAT_0051420e == param_1)) {
      uVar8 = 0x21;
    }
    if (((-0x81 < local_e) && (local_e < 0x80)) && ((-0x81 < sStack_10 && (sStack_10 < 0x80)))) {
      uVar8 = uVar8 + 2;
    }
    FUN_0048a950(uVar8,8);
    if ((uVar8 & 1) == 0) {
      FUN_0048aad0(2,(undefined4 *)&param_2);
      FUN_0048aad0(2,(undefined4 *)&param_1);
    }
    if ((uVar8 & 2) == 0) {
      FUN_0048aad0(2,(undefined4 *)&sStack_12);
      FUN_0048aad0(2,(undefined4 *)&local_14);
    }
    else {
      FUN_0048aa70(1,(undefined4 *)&local_e);
      FUN_0048aa70(1,(undefined4 *)&sStack_10);
    }
    FUN_0048a9e0();
  }
  sVar1 = param_4;
  sVar10 = param_3;
  if ((((*(short *)(DAT_00512fec + 0x34) == 0) || (*(short *)(DAT_00512fec + 0x36) == 0)) ||
      (*(short *)(DAT_00512fec + 0x42) < 0)) ||
     (((*(int *)(DAT_005193e0 + 0x126) == 0 || (*(int *)(DAT_005193e0 + 0x102) != 0)) ||
      (*(int *)(DAT_005193e0 + 0x106) != 0)))) goto LAB_0043b29a;
  local_14 = *(short *)(DAT_005193e0 + 0x38);
  sStack_12 = *(short *)(DAT_005193e0 + 0x36);
  sVar5 = local_14;
  sVar9 = param_3;
  if (param_3 < local_14) {
    sVar5 = param_3;
    sVar9 = local_14;
  }
  sVar2 = sStack_12;
  sVar3 = param_4;
  if (param_4 < sStack_12) {
    sVar2 = param_4;
    sVar3 = sStack_12;
  }
  local_4 = CONCAT22(sVar9,sVar3);
  local_8 = CONCAT22(sVar5,sVar2);
  local_c = local_14;
  local_a = sStack_12;
  FUN_004109b0((short *)&local_8,-*(short *)(DAT_005193e0 + 0x3c),-*(short *)(DAT_005193e0 + 0x3a));
  iVar6 = FUN_00411a60(1);
  FUN_00411860(local_8,local_4,1,iVar6);
  sVar5 = 0xd;
  local_14 = local_c;
  sStack_12 = local_a;
  if (DAT_00518c58 == 0) {
    sVar5 = *(short *)(DAT_005193e0 + 0x3e);
  }
  psVar7 = (short *)(DAT_005193e0 + 0x40);
  if (*psVar7 != sVar5) {
    if (DAT_00518c58 == 0) {
      *psVar7 = *(short *)(DAT_005193e0 + 0x3e);
    }
    else {
      *psVar7 = 0xd;
    }
    SetROP2(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x40));
  }
  if ((((*(short *)(DAT_005193e0 + 0x3a) < 2) && (*(short *)(DAT_005193e0 + 0x3c) < 2)) &&
      (iVar6 = FUN_0043ac60(), iVar6 == 0)) || (*(char *)(DAT_005193e0 + 0x12f) != '\0')) {
    if (((DAT_005193d8 == 0) || (DAT_005193e4 != DAT_00518878)) ||
       ((sVar10 != local_14 && (sVar1 != sStack_12)))) {
      sVar5 = *(short *)(DAT_005193e0 + 0x3e);
      if (DAT_005192e8 == 0) {
        bVar4 = false;
        if ((*(int *)(DAT_005193e0 + 0x116) == 0) &&
           ((DAT_005192f0 != 0 ||
            ((DAT_005192ec != 0 &&
             (((*(short *)(DAT_005193e0 + 0x42) == 1 || (sVar5 == 9)) ||
              (*(int *)(DAT_005193e0 + 0x11e) == 0xffffff)))))))) {
          bVar4 = true;
        }
        if (bVar4) goto LAB_0043b0e2;
      }
      else {
LAB_0043b0e2:
        if (((DAT_00518c58 == 0) && (DAT_005193d4 != 0)) &&
           ((((sVar10 == local_14 || (sVar1 == sStack_12)) &&
             (((sVar5 == 0xd || (sVar5 == 10)) || (sVar5 == 9)))) && (DAT_005193e4 != DAT_00518878))
           )) {
          if (local_14 < sVar10) {
            sVar9 = sVar10 - local_14;
          }
          else {
            sVar9 = local_14 - sVar10;
            local_14 = sVar10;
          }
          if (sStack_12 < sVar1) {
            sVar10 = sVar1 - sStack_12;
          }
          else {
            sVar10 = sStack_12 - sVar1;
            sStack_12 = sVar1;
          }
          FUN_00411700(0,1);
          if (sVar5 == 10) {
            rop = 0xa50065;
          }
          else if (sVar5 == 0xd) {
            rop = 0xf00021;
          }
          else {
            rop = 0xa000c9;
            if (sVar5 != 9) {
              rop = local_8;
            }
          }
          PatBlt(DAT_005193e4,(int)local_14,(int)sStack_12,(int)(short)(sVar9 + 1),
                 (int)(short)(sVar10 + 1),rop);
          goto LAB_0043b265;
        }
      }
      if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
        *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
        SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
      }
      if (*(short *)(DAT_005193e0 + 0x48) != 0) {
        FUN_0043c800();
      }
      if (DAT_00518c58 != 0) {
        MoveToEx(DAT_005193e4,(int)sVar10,(int)sVar1,(LPPOINT)0x0);
      }
      LineTo(DAT_005193e4,(int)local_14,(int)sStack_12);
      LineTo(DAT_005193e4,local_14 + 1,(int)sStack_12);
    }
    else {
      if (*(short *)(DAT_005193e0 + 0x46) != *(short *)(DAT_005193e0 + 0x42)) {
        *(short *)(DAT_005193e0 + 0x46) = *(short *)(DAT_005193e0 + 0x42);
        SetBkMode(DAT_005193e4,(int)*(short *)(DAT_005193e0 + 0x46));
      }
      if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
        FUN_004101f0();
      }
      FUN_00411700(0,1);
      if (sVar10 == local_14) {
        left = (int)local_14;
        iVar6 = *(short *)(DAT_005193e0 + 0x3c) + left;
        if (sVar1 < sStack_12) {
          top = (int)sVar1;
          bottom = (int)sStack_12;
        }
        else {
          top = (int)sStack_12;
          bottom = (int)sVar1;
        }
      }
      else {
        sVar1 = local_14;
        if (sVar10 < local_14) {
          sVar1 = sVar10;
          sVar10 = local_14;
        }
        iVar6 = (int)sVar10;
        left = (int)sVar1;
        top = (int)sStack_12;
        bottom = *(short *)(DAT_005193e0 + 0x3a) + top;
      }
      Rectangle(DAT_005193e4,left,top,iVar6,bottom);
    }
  }
  else {
    FUN_0043d8d0(sVar10,sVar1,local_14,sStack_12);
  }
LAB_0043b265:
  if (DAT_00518c58 != 0) {
    FUN_00427f30(*(short *)(DAT_00512fec + 0x38),0);
  }
  MoveToEx(DAT_005193e4,(int)local_c,(int)local_a,(LPPOINT)0x0);
LAB_0043b29a:
  if (*(int *)(DAT_00512fec + 100) == 0) {
    _DAT_0051420c = *(undefined4 *)(DAT_00512fec + 0x30);
  }
  return;
}


