
/* ==== FUN_004227c0 @ 004227c0 ==== 
 * signature: short __stdcall FUN_004227c0(int * param_1, int * param_2, int param_3, ushort param_4, short param_5, short param_6, undefined * param_7)
 * body: 004227c0-00422bc6
 */

short FUN_004227c0(int *param_1,int *param_2,int param_3,ushort param_4,short param_5,short param_6,
                  undefined *param_7)

{
  byte bVar1;
  int *piVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  short sVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_EBP;
  undefined4 local_12;
  short local_e;
  ushort local_c;
  ushort local_a;
  char local_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  undefined4 uStack_4;
  
  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      (piVar2 = *(int **)(*param_1 + 0x3e), piVar2 == (int *)0x0)) || (*piVar2 == 0)) {
    return 0;
  }
  uVar10 = CONCAT22((short)((uint)unaff_EBP >> 0x10),param_4);
  if (param_2 != (int *)0x0) {
    puVar7 = (undefined1 *)FUN_00422bd0(param_2,(int)(short)param_4);
    FUN_00417100(param_1,1,puVar7);
    FUN_00417100(param_1,0,puVar7);
  }
  local_e = 0;
  local_12 = 0;
  local_a = param_4;
  local_c = param_4;
  while ((short)param_4 < param_5) {
    sVar6 = (short)uVar10;
    uVar9 = uVar10 & 0xffff;
    local_8 = *(char *)(param_3 + sVar6);
    if (DAT_0051bbd8 == 0) {
      uVar11 = (int)sVar6 + 1;
      uVar10 = (int)*(short *)(*param_1 + 0x3c);
      if ((int)uVar11 <= (int)*(short *)(*param_1 + 0x3c)) {
        uVar10 = uVar11;
      }
    }
    else {
      uVar5 = FUN_00492d30(param_1,param_3,sVar6,(short *)((int)&local_12 + 2),&local_e,
                           (short *)&local_12);
      uVar10 = CONCAT22((short)(uVar10 >> 0x10),uVar5);
    }
    if (local_8 == '\r') break;
    uVar3 = local_c;
    if (param_7 != (undefined *)0x0) {
      local_8 = (*(code *)param_7)(param_3,uVar9,local_12);
      uStack_7 = 0;
      uStack_6 = 0;
      if (local_8 != '\0') {
        sVar6 = (short)uVar10;
        while (sVar6 < param_5) {
          sVar6 = (short)uVar10;
          bVar1 = *(byte *)(param_3 + sVar6);
          if (bVar1 == 0xd) break;
          if (DAT_0051bbd8 == 0) {
            iVar8 = 0;
          }
          else {
            iVar8 = FUN_004701a0(bVar1,(short)local_12);
          }
          if ((iVar8 != 0) || (cVar4 = (*(code *)param_7)(param_3,uVar10,local_12), cVar4 == '\0'))
          break;
          if (DAT_0051bbd8 == 0) {
            uVar9 = (int)sVar6 + 1;
            uVar10 = (int)*(short *)(*param_1 + 0x3c);
            if ((int)uVar9 <= (int)*(short *)(*param_1 + 0x3c)) {
              uVar10 = uVar9;
            }
          }
          else {
            uVar5 = FUN_00492d30(param_1,param_3,sVar6,(short *)((int)&local_12 + 2),&local_e,
                                 (short *)&local_12);
            uVar10 = CONCAT22((short)(uVar10 >> 0x10),uVar5);
          }
          sVar6 = (short)uVar10;
        }
      }
      if (CONCAT22(uStack_6,CONCAT11(uStack_7,local_8)) == 0) {
        sVar6 = (short)uVar10;
        while (sVar6 < param_5) {
          sVar6 = (short)uVar10;
          if ((*(char *)(param_3 + sVar6) == '\r') ||
             (cVar4 = (*(code *)param_7)(param_3,uVar10,local_12), cVar4 != '\0')) break;
          if (DAT_0051bbd8 == 0) {
            uVar9 = (int)sVar6 + 1;
            uVar10 = (int)*(short *)(*param_1 + 0x3c);
            if ((int)uVar9 <= (int)*(short *)(*param_1 + 0x3c)) {
              uVar10 = uVar9;
            }
          }
          else {
            uVar5 = FUN_00492d30(param_1,param_3,sVar6,(short *)((int)&local_12 + 2),&local_e,
                                 (short *)&local_12);
            uVar10 = CONCAT22((short)(uVar10 >> 0x10),uVar5);
          }
          sVar6 = (short)uVar10;
        }
      }
      uStack_4 = DAT_0050f43c;
      uVar9 = FUN_00422330(param_1,param_3,(int)(short)local_a,(ushort)uVar10 - local_a);
      uVar3 = (ushort)uVar10;
      if (param_6 < (short)uVar9) {
        DAT_0050f43c = uStack_4;
        local_8 = local_a == local_c;
        sVar6 = FUN_00438d10(param_1,local_c);
        local_12 = CONCAT22(local_12._2_2_,sVar6);
        iVar8 = 0;
        if (DAT_0051bbd8 != 0) {
          iVar8 = FUN_004701a0(*(byte *)((short)local_c + param_3),sVar6);
        }
        if ((iVar8 == 0) &&
           (cVar4 = (*(code *)param_7)(param_3,CONCAT22(local_a,local_c),local_12), cVar4 != '\0'))
        {
          if (DAT_0051bbd8 == 0) {
            iVar8 = (int)(short)local_c;
            local_c = *(ushort *)(*param_1 + 0x3c);
            if (iVar8 + 1 <= (int)(short)local_c) {
              local_c = (ushort)(iVar8 + 1);
            }
          }
          else {
            local_c = FUN_00492d30(param_1,param_3,local_c,(short *)((int)&local_12 + 2),&local_e,
                                   (short *)&local_12);
          }
        }
        uVar3 = local_c;
        if (local_8 == '\0') goto LAB_00422b1d;
        goto joined_r0x00422a81;
      }
    }
    local_c = uVar3;
    param_4 = (ushort)uVar10;
  }
  goto LAB_00422b48;
joined_r0x00422a81:
  if ((param_5 < (short)local_c) || (iVar8 = (int)(short)local_c, *(char *)(param_3 + iVar8) == ' ')
     ) goto LAB_00422b1d;
  uStack_4 = DAT_0050f43c;
  uVar10 = FUN_00422330(param_1,param_3,(int)(short)local_a,local_c - local_a);
  if ((short)uVar10 <= param_6) {
    if (param_5 <= (short)local_c) goto LAB_00422b1d;
    uVar3 = local_c;
    if (DAT_0051bbd8 == 0) {
      iVar8 = iVar8 + 1;
      local_c = *(ushort *)(*param_1 + 0x3c);
      if (iVar8 <= (short)local_c) {
        local_c = (ushort)iVar8;
      }
    }
    else {
      local_c = FUN_00492d30(param_1,param_3,local_c,(short *)((int)&local_12 + 2),&local_e,
                             (short *)&local_12);
    }
    goto joined_r0x00422a81;
  }
  DAT_0050f43c = uStack_4;
  local_c = uVar3;
LAB_00422b1d:
  uVar10 = (uint)local_c;
  if (param_5 <= (short)local_c) {
    return 0;
  }
  do {
    if (*(char *)(param_3 + (short)uVar10) != ' ') break;
    uVar9 = FUN_00470030(param_3,(int)(short)uVar10,(short)local_12);
    uVar10 = uVar9 & 0xffff;
  } while ((short)uVar9 < param_5);
LAB_00422b48:
  if (param_5 <= (short)uVar10) {
    return 0;
  }
  if ((short)uVar10 <= (short)local_a) {
    if (DAT_0051bbd8 != 0) {
      sVar6 = FUN_00492d30(param_1,param_3,local_a,(short *)((int)&local_12 + 2),&local_e,
                           (short *)&local_12);
      return sVar6;
    }
    uVar10 = (int)*(short *)(*param_1 + 0x3c);
    if ((int)((int)(short)local_a + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
      uVar10 = (int)(short)local_a + 1U;
    }
  }
  return (short)uVar10;
}


