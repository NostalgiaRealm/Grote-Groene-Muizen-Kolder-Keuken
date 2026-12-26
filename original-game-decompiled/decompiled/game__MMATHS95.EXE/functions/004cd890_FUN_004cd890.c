
/* ==== FUN_004cd890 @ 004cd890 ==== 
 * signature: undefined __stdcall FUN_004cd890(int param_1, ushort param_2)
 * body: 004cd890-004cdce5
 */

void FUN_004cd890(int param_1,ushort param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int *piVar11;
  byte bVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short local_30;
  short sStack_2e;
  short local_2c;
  short sStack_2a;
  short local_28 [4];
  undefined4 local_20;
  undefined4 local_18 [2];
  uint *local_10;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  
  piVar13 = (int *)0x0;
  if ((short)param_2 < 6) {
    return;
  }
  bVar12 = (byte)param_2;
  if ((short)param_2 < 0x40) {
    bVar14 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x142c + param_1) & 1 << (bVar12 & 0x1f))
             != 0;
  }
  else {
    bVar14 = false;
  }
  if (bVar14) {
    return;
  }
  if ((short)param_2 < 0x40) {
    bVar14 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x1434 + param_1) & 1 << (bVar12 & 0x1f))
             != 0;
  }
  else {
    bVar14 = false;
  }
  if (!bVar14) {
    return;
  }
  if (*(ushort *)(DAT_005125d4 + 0x16e6) == param_2) {
    return;
  }
  bVar4 = true;
  pcVar1 = (char *)(param_1 + 0x5e8 + (short)param_2 * 0x18);
  bVar14 = false;
  *(int *)(DAT_005125f0 + 0x92) = param_1;
  iVar10 = param_1 + (short)param_2 * 8;
  local_38 = *(uint *)(iVar10 + 0xac8);
  local_34 = *(undefined4 *)(iVar10 + 0xacc);
  bVar16 = (pcVar1[1] & 0x3fU) == 8;
  if (((*pcVar1 == '\x10') &&
      (piVar13 = (int *)FUN_004011d0(*(undefined4 *)(pcVar1 + 2)), piVar13 != (int *)0x0)) &&
     ((int *)*piVar13 != (int *)0x0)) {
    bVar16 = SUB41((*(uint *)(*(int *)*piVar13 + 0xc) & 2) >> 1,0);
  }
  if (*(int *)(*DAT_00512d10 + 8) < 2) {
    if ((short)param_2 < 0x40) {
      bVar15 = (*(uint *)(((short)(param_2 & 0xffe7) >> 3) + 0x147c + param_1) &
               1 << (bVar12 & 0x1f)) != 0;
    }
    else {
      bVar15 = false;
    }
    if ((!bVar15) &&
       ((piVar13 == (int *)0x0 ||
        (uVar7 = FUN_0040ec10((short)*(char *)((int)piVar13 + 0xe)), (char)uVar7 == '\0')))) {
      FUN_004036d0(&DAT_00512ae6,local_18);
      FUN_00401be0((short *)&local_38,(short *)&DAT_00512ab2,local_28);
      FUN_00402650(local_28);
      bVar14 = true;
    }
  }
  iVar10 = FUN_004c8240(pcVar1);
  if (bVar16 == false) {
switchD_004cda64_caseD_5:
    local_30 = (short)local_38;
    sVar5 = local_30;
    _local_30 = CONCAT22(local_38._2_2_,local_30 + 2);
    _local_2c = CONCAT22(local_38._2_2_ + 0xc,sVar5 + 0xe);
    FUN_00408000(10);
    if (iVar10 == 8) {
      FUN_0048d4a0((short *)&local_38,10,10);
    }
    else if (iVar10 == 9) {
      FUN_004109b0(&local_30,1,1);
      FUN_004237a0(&local_30);
    }
    else if (iVar10 == 10) {
      FUN_004109b0(&local_30,1,1);
      FUN_0044edf0(&local_30);
    }
    else {
      bVar4 = false;
    }
    FUN_00408000(8);
  }
  else {
    bVar16 = false;
    switch(iVar10) {
    case 1:
      bVar15 = FUN_0041ebe0(*(undefined4 *)(pcVar1 + 2));
      if (((bVar15) && (DAT_00512ab0 != '\0')) &&
         (((short)piVar13[7] < 0 && ((pcVar1[1] & 0x80U) == 0)))) {
        bVar16 = true;
      }
      piVar11 = (int *)FUN_004237c0(*(undefined4 *)(pcVar1 + 2),bVar16,'\0');
      if (piVar11 == (int *)0x0) {
        FUN_0048c3c0((short *)&local_38);
      }
      else if (piVar13 != (int *)0x0) {
        if (bVar16) {
          uVar2 = *(undefined4 *)(*piVar11 + 2);
          local_20._0_2_ = (short)uVar2;
          sVar5 = (short)local_20;
          sVar8 = (short)local_38 - (short)local_20;
          local_20._2_2_ = (short)((uint)uVar2 >> 0x10);
          sVar6 = local_20._2_2_;
          sVar9 = local_38._2_2_ - local_20._2_2_;
          local_20 = uVar2;
          FUN_004260a0(piVar11,sVar9,sVar8);
          FUN_0048cdd0(piVar11);
          FUN_004260a0(piVar11,sVar6 - local_38._2_2_,sVar5 - (short)local_38);
        }
        else {
          if ((short)piVar13[7] < 0) {
            local_10 = (uint *)*piVar11;
            uVar2 = *(undefined4 *)((int)piVar13 + 0x1e);
            uVar3 = *(undefined4 *)((int)piVar13 + 0x22);
            uStack_a = (undefined2)uVar2;
            local_8 = (undefined2)((uint)uVar2 >> 0x10);
            uStack_6 = (undefined2)uVar3;
            local_4 = (undefined2)((uint)uVar3 >> 0x10);
            local_c = 0;
            FUN_00441ce0(uVar2,uVar3,&local_10);
          }
          else {
            local_c = (undefined2)piVar13[7];
            uStack_a = (undefined2)((uint)piVar13[7] >> 0x10);
            local_8 = (undefined2)piVar13[8];
            uStack_6 = (undefined2)((uint)piVar13[8] >> 0x10);
            local_4 = (undefined2)piVar13[9];
            local_10 = (uint *)*piVar11;
          }
          FUN_00401700(&local_3c);
          FUN_00408a90((uint *)&local_10,(uint *)(local_3c + 2),(undefined4 *)&uStack_a,&local_38,2,
                       (uint *)0x0);
        }
        if ((*(byte *)((int)piVar13 + 0xf) & 2) == 0) {
          FUN_00435300((int)piVar11);
        }
      }
      break;
    case 2:
    case 0xc:
      FUN_0048c3c0((short *)&local_38);
      break;
    case 3:
    case 0xd:
      FUN_0048d4f0((short *)&local_38,0x18,0x18);
      break;
    case 4:
    case 0xe:
      FUN_0048a700((short *)&local_38);
      break;
    default:
      goto switchD_004cda64_caseD_5;
    }
  }
  if ((bVar14) && (FUN_00402560(&DAT_00512ae6,local_18), bVar4)) {
    FUN_00450920((undefined4 *)local_28,&local_10);
    FUN_0044fcb0(param_1,DAT_00511058,DAT_0051105c,local_28);
    FUN_00411470(0x17,(int)local_28,param_1);
    FUN_00407960(0x512ab0,(undefined4 *)local_28);
    FUN_00450970(local_10);
  }
  return;
}


