
/* ==== FUN_00491ba0 @ 00491ba0 ==== 
 * signature: undefined __stdcall FUN_00491ba0(int * param_1, short param_2, int param_3)
 * body: 00491ba0-00492032
 */

void FUN_00491ba0(int *param_1,short param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  byte local_22 [2];
  int local_20;
  int *local_1c;
  uint *local_18;
  uint local_14;
  uint *local_10;
  int local_c [3];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  if (iVar6 == 0) {
    return;
  }
  if ((param_3 != 0) && (*(short *)(iVar6 + 0x20) == *(short *)(iVar6 + 0x22))) {
    return;
  }
  bVar8 = (byte)param_2;
  if (*(int *)(iVar6 + 0x42) == 0) {
    if (param_2 == 0) {
      return;
    }
    if (*(int **)(iVar6 + 0x3e) == (int *)0x0) {
      return;
    }
    if (**(int **)(iVar6 + 0x3e) == 0) {
      return;
    }
    if (param_3 == 0) {
      FUN_0044f150();
    }
    if ((((param_2 != 0x1c) && (param_2 != 0x1d)) && (param_2 != 0x1e)) && (param_2 != 0x1f)) {
      iVar6 = *param_1;
      sVar4 = *(short *)(iVar6 + 0x3c);
      bVar11 = param_2 == 8;
      sVar2 = *(short *)(iVar6 + 0x20);
      if (sVar4 <= *(short *)(iVar6 + 0x20)) {
        sVar2 = sVar4;
      }
      iVar9 = (int)sVar2;
      sVar3 = *(short *)(iVar6 + 0x22);
      if (sVar4 <= *(short *)(iVar6 + 0x22)) {
        sVar3 = sVar4;
      }
      local_20 = (int)sVar3;
      if ((DAT_0051bbd8 != 0) &&
         (FUN_00424fe0(sVar2,(undefined2 *)local_c,(short *)&local_14,(short *)&local_14,param_1),
         DAT_00519650 == 0)) {
        iVar6 = 0;
        if (DAT_0051bbd8 != 0) {
          sVar4 = FUN_00438b40((short)local_c[0]);
          iVar6 = FUN_004701a0(bVar8,sVar4);
        }
        if (iVar6 != 0) {
          DAT_00519650 = param_2;
          return;
        }
      }
      iVar6 = local_20 - iVar9;
      if (bVar11) {
        local_14 = 1;
        iVar7 = iVar9;
        if (iVar6 == 0) {
          if (iVar9 < 1) {
            return;
          }
          if (DAT_0051bbd8 == 0) {
            uVar5 = (int)sVar2 - 1;
            if ((int)uVar5 < 1) {
              uVar5 = 0;
            }
          }
          else {
            uVar1 = FUN_004f2f50(param_1,sVar2);
            uVar5 = (uint)uVar1;
          }
          iVar7 = (int)(short)uVar5;
          iVar6 = iVar9 - iVar7;
        }
      }
      else {
        iVar7 = *param_1;
        local_14 = (uint)(*(short *)(iVar7 + 0x20) != *(short *)(iVar7 + 0x22));
        if (iVar6 == 0) {
          if (31999 < *(short *)(iVar7 + 0x3c)) {
            return;
          }
          FUN_0041ee20(*(undefined4 **)(iVar7 + 0x3e),
                       (2 - (uint)(DAT_00519650 == 0)) + (int)*(short *)(iVar7 + 0x3c));
        }
        iVar7 = 2 - (uint)(DAT_00519650 == 0);
        iVar6 = iVar6 - iVar7;
        iVar7 = iVar9 + iVar7;
      }
      FUN_00417310(param_1,1);
      FUN_00417100(param_1,1,(undefined1 *)0x0);
      FUN_00424280(param_1,&local_18,(int *)&local_10);
      FUN_00419eb0(param_1,0,FUN_0048c3c0);
      local_1c = (int *)**(int **)(*param_1 + 0x3e);
      FUN_00414aa0((undefined4 *)((int)local_1c + local_20),(undefined4 *)((int)local_1c + iVar7),
                   *(short *)(*param_1 + 0x3c) - local_20);
      iVar9 = iVar7;
      if (!bVar11) {
        iVar9 = iVar7 + -1;
        *(byte *)(iVar9 + (int)local_1c) = bVar8;
        if (DAT_00519650 != 0) {
          iVar9 = iVar7 + -2;
          *(undefined1 *)(iVar9 + (int)local_1c) = (undefined1)DAT_00519650;
        }
      }
      sVar4 = (short)iVar6;
      *(short *)(*param_1 + 0x3c) = *(short *)(*param_1 + 0x3c) - sVar4;
      uVar5 = (uint)*(short *)(*param_1 + 0x3c);
      local_c[0] = iVar7;
      FUN_0041ee20(*(undefined4 **)(*param_1 + 0x3e),uVar5);
      local_1c = (int *)FUN_00415cc0(param_1);
      if (local_1c != (int *)0x0) {
        if ((bVar11) || (local_14 != 0)) {
          FUN_00424b20(param_1,local_1c,iVar9,local_20,iVar6);
        }
        else if (*(short *)**(undefined4 **)(**(int **)(*local_1c + 0x10) + 4) < 1) {
          FUN_004937b0(param_1,local_1c,iVar9,-sVar4);
        }
        else {
          FUN_00424900(param_1,local_1c,iVar9,1,-iVar6,1,(undefined4 *)0x0);
          *(undefined2 *)**(undefined4 **)(**(int **)(*local_1c + 0x10) + 4) = 0;
        }
      }
      uVar10 = local_c[0] - (2 - (uint)(DAT_00519650 == 0));
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      FUN_004931b0(local_18,(short)uVar10,(short)local_20,-sVar4);
      if (local_20 < (int)uVar5) {
        if (DAT_0051bbd8 == 0) {
          uVar5 = (int)*(short *)(*param_1 + 0x3c);
          if ((int)((int)(short)local_20 + 1U) <= (int)*(short *)(*param_1 + 0x3c)) {
            uVar5 = (int)(short)local_20 + 1U;
          }
        }
        else {
          iVar6 = FUN_004f2ff0(param_1,(short)local_20);
          uVar5 = (int)(short)iVar6;
        }
      }
      FUN_00419600(param_1,local_18,local_10,uVar10,uVar5,local_14,1);
      DAT_00519650 = 0;
      FUN_00423a80(&local_18,&local_10);
      *(undefined2 *)(*param_1 + 0x38) = 0;
      *(undefined4 *)(*param_1 + 0x34) = 0;
      *(short *)(*param_1 + 0x20) = (short)local_c[0];
      *(short *)(*param_1 + 0x22) = (short)local_c[0];
      FUN_004194f0(param_1);
      FUN_00419eb0(param_1,1,FUN_0048c3c0);
      FUN_00417100(param_1,0,(undefined1 *)0x0);
      FUN_00417310(param_1,0);
      return;
    }
    FUN_00493200(param_1,bVar8);
    FUN_004936f0(param_1);
    return;
  }
  local_22[1] = 0;
  local_22[0] = bVar8;
  if ((param_2 != 8) && (param_2 != 0x7f)) {
    FUN_00492570(local_22,1,param_1);
    return;
  }
  sVar4 = *(short *)(iVar6 + 0x20);
  if (sVar4 == *(short *)(iVar6 + 0x22)) {
    if ((param_2 == 8) && (sVar4 != 0)) {
      if (DAT_0051bbd8 == 0) {
        uVar5 = (int)sVar4 - 1;
        if ((int)uVar5 < 1) {
          uVar5 = 0;
        }
      }
      else {
        uVar1 = FUN_004f2f50(param_1,sVar4);
        uVar5 = (uint)uVar1;
      }
      sVar4 = *(short *)(*param_1 + 0x20);
      sVar2 = (short)uVar5;
    }
    else {
      if ((param_2 != 0x7f) || (sVar2 = *(short *)(iVar6 + 0x3c), sVar2 <= *(short *)(iVar6 + 0x22))
         ) goto LAB_00491c91;
      if (DAT_0051bbd8 == 0) {
        iVar6 = sVar4 + 1;
        if ((int)sVar2 <= sVar4 + 1) {
          iVar6 = (int)sVar2;
        }
      }
      else {
        iVar6 = FUN_004f2ff0(param_1,sVar4);
      }
      sVar4 = (short)iVar6;
      sVar2 = *(short *)(*param_1 + 0x20);
    }
    FUN_004193c0((int)sVar2,(int)sVar4,param_1);
  }
LAB_00491c91:
  if (*(short *)(*param_1 + 0x20) == *(short *)(*param_1 + 0x22)) {
    return;
  }
  FUN_00492060(param_1);
  return;
}


