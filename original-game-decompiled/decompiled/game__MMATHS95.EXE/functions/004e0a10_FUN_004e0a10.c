
/* ==== FUN_004e0a10 @ 004e0a10 ==== 
 * signature: undefined4 __stdcall FUN_004e0a10(int * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004e0a10-004e0cc8
 */

uint FUN_004e0a10(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint in_EAX;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  ushort uVar10;
  uint *puVar11;
  short sVar12;
  int *local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50 [3];
  undefined1 *local_44;
  undefined1 local_40 [64];
  
  if (param_4 < 0) {
    return in_EAX & 0xffffff00;
  }
  sVar7 = (short)((uint)param_4 >> 0x10);
  uVar1 = *(ushort *)(**(int **)(*param_2 + 0x20) + 0x14 + sVar7 * 2);
  uVar10 = uVar1 & 0x3fff;
  if ((param_1 == (int *)0x0) && ((uVar1 & 0xc000) == 0)) {
    uVar2 = FUN_004ddfe0(0x4a);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  sVar12 = 1;
  if (uVar10 != 0) {
    do {
      sVar7 = sVar7 + 1;
      iVar3 = (int)*(short *)(**(int **)(*param_2 + 0x20) + 0x14 + sVar7 * 2);
      if (iVar3 < 0xea) {
        if (iVar3 == 0xe9) {
          sVar9 = 1;
        }
        else {
          if (iVar3 == 10) goto LAB_004e0b4e;
switchD_004e0abf_caseD_f2:
          sVar9 = -1;
        }
      }
      else {
        switch(iVar3) {
        case 0xf1:
          sVar9 = 4;
          break;
        default:
          goto switchD_004e0abf_caseD_f2;
        case 0x159:
          sVar9 = 9;
          break;
        case 0x1ed:
          sVar9 = 8;
          break;
        case 0x1ee:
          sVar9 = 6;
        }
      }
      if ((sVar9 != -1) &&
         ((int)sVar9 !=
          *(int *)(((int)sVar12 - (int)(short)DAT_0051087c) * 8 + *DAT_0051086c + -8 + DAT_00510874)
         )) {
        uVar2 = FUN_004de8f0(sVar9);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 <= (short)uVar10);
  }
  if (uVar10 != DAT_0051087c) {
    uVar2 = FUN_004ddfe0(0x19);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
LAB_004e0b4e:
  iVar3 = (int)(short)DAT_0051087c;
  if (iVar3 < 9) {
    puVar11 = (uint *)0x0;
    local_44 = local_40;
    puVar4 = local_44;
    iVar6 = 1;
    if (0 < iVar3) {
      do {
        iVar8 = iVar6 + 1;
        iVar6 = (iVar6 - (short)DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
        puVar4 = *(undefined1 **)(iVar6 + -4);
        local_50[iVar8 * 2] = *(uint *)(iVar6 + -8);
        local_50[iVar8 * 2 + 1] = (uint)puVar4;
        iVar6 = iVar8;
      } while (iVar8 <= iVar3);
    }
  }
  else {
    local_50[2] = iVar3;
    puVar11 = (uint *)FUN_00410fa0(iVar3 * 8,1);
    if (puVar11 == (uint *)0x0) {
      local_44 = (undefined1 *)0x0;
      puVar4 = (undefined1 *)0x0;
    }
    else {
      local_44 = (undefined1 *)FUN_00401360(puVar11);
      puVar4 = local_44;
      iVar6 = 1;
      if (0 < (int)local_50[2]) {
        do {
          iVar8 = iVar6 + 1;
          iVar6 = (iVar6 - (short)DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
          puVar4 = *(undefined1 **)(iVar6 + -4);
          *(undefined4 *)(local_44 + iVar8 * 8 + -0x10) = *(undefined4 *)(iVar6 + -8);
          *(undefined1 **)(local_44 + iVar8 * 8 + -0xc) = puVar4;
          iVar6 = iVar8;
        } while (iVar8 <= (int)local_50[2]);
      }
    }
  }
  if (local_44 == (undefined1 *)0x0) {
    return (uint)puVar4 & 0xffffff00;
  }
  local_5c = param_1;
  local_58 = 0;
  local_50[1] = 0;
  local_50[0] = 2;
  if (param_1 == (int *)0x0) {
    piVar5 = *(int **)(*param_2 + 0x28);
  }
  else {
    piVar5 = *(int **)(*param_1 + 0xc);
  }
  local_54 = (int)(short)param_4;
  local_50[2] = iVar3;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_004e0990(param_2);
    *(int **)(*param_2 + 0x28) = piVar5;
  }
  iVar6 = (**(code **)(*piVar5 + 0xc))(piVar5,&local_5c);
  iVar3 = iVar6;
  if (puVar11 != (uint *)0x0) {
    iVar3 = FUN_0040eb00(puVar11);
  }
  if (iVar6 == 0) {
    iVar3 = FUN_00411c20((short)local_58,local_54);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


