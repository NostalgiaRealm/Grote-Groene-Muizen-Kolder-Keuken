
/* ==== FUN_004184c0 @ 004184c0 ==== 
 * signature: undefined __stdcall FUN_004184c0(undefined4 param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004184c0-00418a3c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004184c0(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  undefined1 uVar9;
  ushort local_118;
  short sStack_116;
  ushort uStack_114;
  undefined1 local_112 [2];
  tagSIZE local_110;
  undefined4 local_108;
  undefined4 local_104;
  byte local_100;
  undefined4 local_ff [63];
  
  bVar2 = false;
  if (((*(undefined4 **)(DAT_00512fec + 0x68) != (undefined4 *)0x0) &&
      (pcVar1 = (code *)**(undefined4 **)(DAT_00512fec + 0x68), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048d9d0)) {
    (*pcVar1)((int)(short)param_1,param_2,param_3,param_4);
    return;
  }
  pbVar6 = param_2;
  if ((*(int *)(DAT_00512fec + 0x5c) == 0) || (iVar4 = FUN_0048ad60(), pbVar6 = param_2, iVar4 == 0)
     ) goto LAB_004187d7;
  sVar3 = *(short *)(DAT_00512fec + 0x44);
  if (DAT_00514226 != sVar3) {
    sStack_116 = sVar3;
    FUN_0045cf40(sVar3,&local_100);
    sVar3 = FUN_0044f3a0(3,sStack_116,&local_100);
    if (sVar3 == 1) {
      local_118 = (ushort)local_100;
      uStack_114 = local_118 + 3;
      FUN_0048a950(0x2c,uStack_114);
      uStack_114 = uStack_114 - 2;
      FUN_0048aad0(2,(undefined4 *)&uStack_114);
      FUN_0048aad0(2,(undefined4 *)&sStack_116);
      FUN_0048aa70(1,(undefined4 *)&local_118);
      FUN_0048aa70(local_118,local_ff);
      FUN_0048a9e0();
    }
    FUN_0048a950(3,2);
    FUN_0048aad0(2,(undefined4 *)(DAT_00512fec + 0x44));
    FUN_0048a9e0();
    DAT_00514226 = *(short *)(DAT_00512fec + 0x44);
  }
  if (*(char *)(DAT_00512fec + 0x46) != DAT_00514228) {
    FUN_0048a950(4,2);
    FUN_0048aa70(1,(undefined4 *)(DAT_00512fec + 0x46));
    local_112 = (undefined1  [2])0x0;
    FUN_0048aa70(1,(undefined4 *)local_112);
    FUN_0048a9e0();
    DAT_00514228 = *(char *)(DAT_00512fec + 0x46);
  }
  if (*(short *)(DAT_00512fec + 0x48) != DAT_0051422a) {
    FUN_0048a950(5,2);
    FUN_0048aad0(2,(undefined4 *)(DAT_00512fec + 0x48));
    FUN_0048a9e0();
    DAT_0051422a = *(short *)(DAT_00512fec + 0x48);
  }
  if (*(short *)(DAT_00512fec + 0x4a) != DAT_0051422c) {
    FUN_0048a950(0xd,2);
    FUN_0048aad0(2,(undefined4 *)(DAT_00512fec + 0x4a));
    FUN_0048a9e0();
    DAT_0051422c = *(short *)(DAT_00512fec + 0x4a);
  }
  uVar9 = *(int *)(DAT_00512fec + 0x4c) == DAT_0051422e;
  if (!(bool)uVar9) {
    FUN_0048a950(6,4);
    FUN_0048ab30(*(undefined4 *)(DAT_00512fec + 0x4c));
    FUN_0048a9e0();
    DAT_0051422e = *(int *)(DAT_00512fec + 0x4c);
  }
  iVar4 = 4;
  pcVar5 = &DAT_00514232;
  pcVar8 = (char *)&param_3;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    uVar9 = *pcVar5 == *pcVar8;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  } while ((bool)uVar9);
  if ((bool)uVar9) {
    iVar4 = 4;
    pcVar5 = &DAT_00514236;
    pcVar8 = (char *)&param_4;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      uVar9 = *pcVar5 == *pcVar8;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    } while ((bool)uVar9);
    if (!(bool)uVar9) goto LAB_0041872e;
  }
  else {
LAB_0041872e:
    FUN_0048a950(0x10,8);
    FUN_0048aad0(4,&param_3);
    FUN_0048aad0(4,&param_4);
    FUN_0048a9e0();
    _DAT_00514232 = param_3;
    _DAT_00514236 = param_4;
  }
  FUN_0048a950(0x28,(short)param_1 + 5);
  FUN_0048aad0(4,(undefined4 *)(DAT_00512fec + 0x30));
  FUN_0048aa70(1,&param_1);
  pbVar6 = param_2;
  FUN_0048aa70((ushort)param_1,(undefined4 *)param_2);
  FUN_0048a9e0();
  _DAT_0051423a = *(undefined4 *)(DAT_00512fec + 0x30);
LAB_004187d7:
  if (((*(short *)(DAT_00512fec + 0x42) < 0) || (*(int *)(DAT_005193e0 + 0x126) == 0)) ||
     ((*(int *)(DAT_005193e0 + 0x102) != 0 || (iVar4 = 1, *(int *)(DAT_005193e0 + 0x106) != 0)))) {
    iVar4 = 0;
  }
  if ((iVar4 != 0) || (*(int *)(DAT_00512fec + 0x5c) != 0)) {
    FUN_0041b350(iVar4);
    sVar3 = FUN_00416f00((short)param_1,pbVar6,&local_110);
    param_1 = CONCAT22(param_1._2_2_,sVar3);
    if (sVar3 == 0) {
      iVar4 = 0;
    }
    if (iVar4 != 0) {
      FUN_00401d90((undefined2 *)&local_108,*(short *)(DAT_005193e0 + 0x38) + -1,
                   (*(short *)(DAT_005193e0 + 0x36) - *(short *)(DAT_005193e0 + 0x13c)) + -1,
                   (short)local_110.cx + *(short *)(DAT_005193e0 + 0x38) + 9,
                   (short)*(undefined4 *)(DAT_005193e0 + 0x140) + *(short *)(DAT_005193e0 + 0x36) +
                   1);
      FUN_0041afe0(local_108,local_104,(short)*(undefined4 *)(DAT_005193e0 + 0x138));
    }
    if (DAT_0050f048 == 0) {
      if (DAT_00518c58 != 0) {
        FUN_0041b350(iVar4);
      }
      if ((DAT_00518878 == DAT_005193e4) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
      if (((DAT_00518878 == DAT_005193e4) && (DAT_005187e8 == 0)) &&
         ((*(byte *)(DAT_005193e0 + 0x16b) & 8) != 0)) {
        iVar4 = FUN_0048d810(iVar7);
      }
      if (iVar4 != 0) {
        if (iVar7 != 0) {
          if ((*(byte *)(DAT_005193e0 + 0x16b) & 8) == 0) {
            iVar7 = 0;
          }
          else {
            FUN_0048d630(1);
          }
        }
        if (((DAT_00518c58 == 0) && (*(short *)(DAT_00512fec + 0x48) != 1)) &&
           (*(short *)(DAT_00512fec + 0x48) != 9)) {
          bVar2 = true;
          FUN_0048d700((short)local_110.cx);
        }
        FUN_0041b450((short)param_1,(short *)&local_108);
        if (bVar2) {
          FUN_0048d7f0();
        }
        if (iVar7 != 0) {
          FUN_0048d630(0);
        }
      }
    }
    else if (iVar4 != 0) {
      FUN_0048d870(local_110.cx);
    }
    if (DAT_00518c58 != 0) {
      FUN_0041fff0(*(undefined2 *)(DAT_00512fec + 0x48));
    }
    local_110.cy = 0;
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048dc30(&local_110.cx,&local_110.cy,1);
    }
    *(short *)(DAT_005193e0 + 0x38) = *(short *)(DAT_005193e0 + 0x38) + (short)local_110.cx;
    *(short *)(DAT_005193e0 + 0x36) = *(short *)(DAT_005193e0 + 0x36) + (short)local_110.cy;
    *(undefined4 *)(DAT_00512fec + 0x30) = *(undefined4 *)(DAT_005193e0 + 0x36);
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048e4c0((short *)(DAT_00512fec + 0x32),(short *)(DAT_00512fec + 0x30));
    }
  }
  return;
}


