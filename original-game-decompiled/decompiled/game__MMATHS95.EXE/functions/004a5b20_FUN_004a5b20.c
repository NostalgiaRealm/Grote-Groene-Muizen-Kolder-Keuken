
/* ==== FUN_004a5b20 @ 004a5b20 ==== 
 * signature: undefined __stdcall FUN_004a5b20(int * param_1)
 * body: 004a5b20-004a5e43
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a5b20(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_004a5280(param_1);
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x22;
    return;
  case 2:
    FUN_004a5250(param_1);
    return;
  case 3:
    FUN_004a54b0(param_1,*(int **)((int)param_1 + 10));
    return;
  case 4:
    FUN_004a5430(param_1,*(int **)((int)param_1 + 10));
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 7:
    FUN_004a53e0(param_1);
    return;
  case 8:
    FUN_004a5230(param_1);
    return;
  case 9:
    FUN_004a5420(param_1);
    return;
  case 10:
    FUN_004a51d0((int)param_1);
    return;
  case 0xb:
    FUN_004a5240((int)param_1);
    return;
  case 0xc:
    FUN_004a5410(param_1);
    return;
  case 0xd:
    FUN_004a50b0(param_1);
    return;
  case 0xe:
    FUN_004a5330(param_1);
    return;
  case 0xf:
    FUN_004a5110(param_1);
    return;
  case 0x10:
    FUN_004a51b0();
    return;
  case 0x11:
    FUN_004a51c0();
    return;
  case 0x12:
    FUN_004a53c0(param_1);
    return;
  case 0x13:
    FUN_004a53d0(param_1);
    return;
  case 0x14:
    FUN_004a5050();
    return;
  case 0x15:
    FUN_004a5060(param_1);
    return;
  case 0x16:
    FUN_004a53f0(param_1);
    return;
  case 0x17:
    FUN_004a5560(param_1);
    return;
  case 0x18:
    FUN_004a5100();
    return;
  case 0x19:
    FUN_004a5400();
    return;
  case 0x1a:
    if (*(int *)((int)param_1 + 10) != 3) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    return;
  case 0x1e:
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar5 = FUN_004a5790(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
      return;
    }
    break;
  case 0x1f:
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar4 = FUN_004a58c0(param_1[1]);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
      return;
    }
    break;
  case 0x20:
  case 0x21:
    FUN_0040d940(param_1);
    return;
  case 0x22:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_004a5970(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
      return;
    }
    break;
  case 0x27:
    FUN_004a55d0();
    return;
  case 0x28:
    iVar5 = *param_1;
    uVar4 = **(undefined4 **)((int)param_1 + 10);
    local_4 = (*(undefined4 **)((int)param_1 + 10))[1];
    cVar1 = *(char *)(iVar5 + 0x21);
    local_8._0_2_ = (short)uVar4;
    sVar6 = (short)local_4 - (short)local_8;
    if (cVar1 == '\0') {
      sVar2 = -(short)local_8;
      local_8._2_2_ = (short)((uint)uVar4 >> 0x10);
      sVar3 = -local_8._2_2_;
      local_8 = uVar4;
      FUN_00402190((short *)&local_8,sVar3,sVar2);
      *(short *)(iVar5 + 0x26) = sVar6;
      *(undefined4 *)(iVar5 + 0x10) = local_8;
      *(undefined4 *)(iVar5 + 0x14) = local_4;
      *(undefined4 *)(iVar5 + 0x18) = local_8;
      *(undefined4 *)(iVar5 + 0x1c) = local_4;
    }
    else {
      if (cVar1 == '\x01') {
        if (sVar6 < 0x20) {
          sVar6 = 0x1f;
        }
      }
      else {
        if (cVar1 != '\x02') goto LAB_004a5e1c;
        if (sVar6 < 3) {
          sVar6 = 2;
        }
      }
      *(short *)(iVar5 + 0x26) = sVar6;
    }
LAB_004a5e1c:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    _DAT_005125b0 = param_1[1];
    return;
  case 0x29:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


