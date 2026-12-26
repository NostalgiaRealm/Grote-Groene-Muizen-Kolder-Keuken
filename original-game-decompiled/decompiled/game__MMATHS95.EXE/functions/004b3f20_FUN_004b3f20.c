
/* ==== FUN_004b3f20 @ 004b3f20 ==== 
 * signature: int __stdcall FUN_004b3f20(int param_1, short * param_2, undefined4 * param_3, int * param_4, int param_5)
 * body: 004b3f20-004b41f9
 */

int FUN_004b3f20(int param_1,short *param_2,undefined4 *param_3,int *param_4,int param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int aiStackY_20038 [32744];
  int local_78;
  int local_74;
  int local_70 [14];
  int local_38 [14];
  
  piVar7 = (int *)0x0;
  local_78 = 0;
  if (param_2 != (short *)0x0) {
    iVar3 = FUN_004b82d0(param_2,(int)local_38);
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar7 = (int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    if (param_3 != (undefined4 *)0x0) {
      local_70[0] = CONCAT22((short)param_3[1],(short)*param_3);
      local_78 = FUN_004010c0(local_70[0]);
    }
    piVar8 = local_38;
    piVar9 = local_70;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
  }
  local_74 = 0;
  if ((param_1 < 0) || (0x13 < param_1)) {
    switch(param_1) {
    case 0x15:
      *param_4 = local_78;
      goto LAB_004b41c9;
    case 0x16:
      if ((param_2 != (short *)0x0) && (param_5 == 4)) {
        if ((*piVar7 == 0) && (uVar4 = FUN_004c7060(), (char)uVar4 == '\0')) {
          *param_4 = 1;
        }
        else {
          *param_4 = 0;
        }
        goto LAB_004b41c9;
      }
      break;
    case 0x17:
      if ((param_2 != (short *)0x0) && (param_5 == 4)) {
        if (*piVar7 == 0) {
          *param_4 = 0;
        }
        else {
          cVar1 = FUN_0042bce0(*piVar7);
          *param_4 = (int)cVar1;
        }
        goto LAB_004b41c9;
      }
      break;
    case 0x18:
      if (((param_2 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) && (param_5 == 4)) {
        *param_4 = *(int *)(local_78 + 4);
        goto LAB_004b41c9;
      }
      break;
    case 0x19:
      if (((param_2 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) && (param_5 == 0x18)) {
        piVar7 = param_4;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar7 = 0;
          piVar7 = piVar7 + 1;
        }
        if (0 < *(int *)(local_78 + 4)) {
          FUN_00421df0(local_78,10,param_4,0);
        }
        goto LAB_004b41c9;
      }
      break;
    case 0x1a:
      if (((param_2 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) && (param_5 == 0x18)) {
        sVar2 = 0;
        do {
          iVar3 = (int)sVar2;
          sVar2 = sVar2 + 1;
          param_4[iVar3] = -1;
        } while (sVar2 < 6);
        iVar3 = *(int *)(local_78 + 4);
        if (0 < iVar3) {
          sVar2 = 0;
          FUN_00421df0(local_78,10,local_38,0);
          while (local_38[0] != 0) {
            iVar5 = FUN_004133b0((undefined4 *)*piVar7,local_38[0],iVar3);
            iVar6 = (int)sVar2;
            sVar2 = sVar2 + 1;
            param_4[iVar6] = iVar5;
            local_38[0] = local_38[sVar2];
          }
        }
        goto LAB_004b41c9;
      }
    }
  }
  else if (param_5 == 4) {
    *param_4 = (int)(&PTR_DAT_00516ef8)[param_1];
    goto LAB_004b41c9;
  }
  local_74 = -0x7ffbffff;
LAB_004b41c9:
  if (param_2 != (short *)0x0) {
    piVar7 = local_70;
    piVar8 = local_38;
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    FUN_004b83d0((int)local_38);
  }
  return local_74;
}


