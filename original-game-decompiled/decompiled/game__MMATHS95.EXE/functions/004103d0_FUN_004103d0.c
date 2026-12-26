
/* ==== FUN_004103d0 @ 004103d0 ==== 
 * signature: undefined __stdcall FUN_004103d0(short param_1)
 * body: 004103d0-00410682
 */

void FUN_004103d0(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  longlong lVar9;
  int aiStackY_20010 [32752];
  undefined4 *local_30;
  int local_28;
  int local_24;
  code *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  int local_10 [4];
  
  iVar4 = param_1 * 0xe + *DAT_00510898;
  local_20 = *(code **)(iVar4 + 0x14);
  uVar2 = *(undefined4 *)(iVar4 + 0x18);
  local_18 = *(undefined4 *)(iVar4 + 0x1c);
  local_14 = *(undefined2 *)(iVar4 + 0x20);
  local_1c._0_2_ = (undefined2)uVar2;
  DAT_00510938 = (undefined2)local_1c;
  local_1c._2_1_ = (char)((uint)uVar2 >> 0x10);
  sVar5 = (short)local_1c._2_1_;
  local_1c = uVar2;
  if (sVar5 == 0x2d) {
    if ((DAT_0051087f & 0x80) != 0) {
      FUN_004ddfe0(0x1c);
      return;
    }
  }
  else if (sVar5 != 0x2a) {
    if ((DAT_0051087f & 0x80) == 0) {
      FUN_004ddfe0(0x1b);
      return;
    }
    switch(sVar5) {
    case 100:
      sVar5 = 4;
      break;
    case 0x66:
      sVar5 = 9;
      break;
    case 0x6f:
      sVar5 = 3;
      break;
    case 0x73:
      sVar5 = 1;
      break;
    case 0x78:
      goto switchD_00410471_caseD_78;
    }
    goto switchD_00410471_caseD_65;
  }
switchD_00410471_caseD_78:
  sVar5 = 0;
switchD_00410471_caseD_65:
  local_1c._3_1_ = (char)((uint)uVar2 >> 0x18);
  sVar6 = (short)local_1c._3_1_;
  sVar7 = sVar6 + -0x30;
  local_30 = &local_18;
  if ((-1 < sVar7) && (DAT_0051087c != sVar7)) {
    FUN_004ddfe0(sVar6 + -0x1c);
    return;
  }
  if (sVar5 == 0) {
    (*local_20)();
    return;
  }
  sVar6 = 0;
  piVar8 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  if (0 < sVar7) {
    do {
      uVar1 = *(undefined1 *)local_30;
      local_30 = (undefined4 *)((int)local_30 + 1);
      switch(uVar1) {
      case 100:
        if (*piVar8 != 9) {
          if (*piVar8 != 4) {
            FUN_004ddfb0(7);
            return;
          }
          break;
        }
        lVar9 = __ftol();
        iVar4 = (int)lVar9;
        goto LAB_004105e2;
      case 0x66:
        if (*piVar8 == 4) {
          FUN_0044a450(SUB84((double)piVar8[1],0),(int)((ulonglong)(double)piVar8[1] >> 0x20),
                       &local_28);
          piVar8 = (int *)(((int)sVar6 - (int)DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874);
          *piVar8 = local_28;
          piVar8[1] = local_24;
        }
        else if (*piVar8 != 9) {
          FUN_004ddfb0(8);
          return;
        }
        break;
      case 0x6f:
        if (*piVar8 != 3) {
          FUN_004ddfb0(0xc);
          return;
        }
        break;
      case 0x73:
        if (*piVar8 != 1) {
          FUN_004ddfb0(10);
          return;
        }
      }
      iVar4 = piVar8[1];
LAB_004105e2:
      iVar3 = (int)sVar6;
      sVar6 = sVar6 + 1;
      piVar8 = piVar8 + 2;
      local_10[iVar3] = iVar4;
    } while (sVar6 < sVar7);
  }
  switch(sVar7) {
  case 0:
    local_10[0] = (*local_20)();
    break;
  case 1:
    local_10[0] = (*local_20)(local_10[0]);
    break;
  case 2:
    local_10[0] = (*local_20)();
    break;
  case 3:
    local_10[0] = (*local_20)(local_10[0],local_10[1],local_10[2]);
    break;
  case 4:
    local_10[0] = (*local_20)(local_10[0],local_10[1],local_10[2],local_10[3]);
  }
  FUN_00411c20(sVar5,local_10[0]);
  return;
}


