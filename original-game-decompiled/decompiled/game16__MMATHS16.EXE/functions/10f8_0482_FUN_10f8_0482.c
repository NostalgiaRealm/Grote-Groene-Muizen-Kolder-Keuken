
/* ==== FUN_10f8_0482 @ 10f8:0482 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0482(void)
 * body: 10f8:0482-10f8:04b4;10f8:04de-10f8:04f6;10f8:050c-10f8:052e;10f8:0530-10f8:0592;10f8:0594-10f8:05a8;10f8:05aa-10f8:05ba;10f8:05bc-10f8:0620;10f8:0622-10f8:0683
 */

undefined2 __stdcall16far FUN_10f8_0482(char param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = 4;
  local_6 = 0;
  if (param_2 < 0x17c) {
    if (0x179 < param_2) {
      FUN_1500_1184(&local_a,unaff_SS,param_1,param_3);
      goto LAB_10f8_066a;
    }
    switch(param_2) {
    case 0x165:
      if (*(int *)0x8784 != 1) {
        return 0;
      }
      FUN_1500_187e(&local_a,unaff_SS,param_3);
      break;
    default:
      goto switchD_10f8_04b0_caseD_166;
    case 0x16e:
    case 0x16f:
      FUN_1500_0cb2(0,param_1,param_3);
      break;
    case 0x171:
      FUN_1500_0f30(param_1,param_3);
      break;
    case 0x172:
    case 0x174:
      FUN_1500_0fbe(param_3);
      break;
    case 0x173:
      FUN_1500_104a(param_3);
      break;
    case 0x175:
      cVar1 = FUN_1500_10ca(param_1,param_3);
      iVar2 = (int)cVar1;
      iVar3 = iVar2 >> 0xf;
LAB_10f8_0579:
      local_6 = CONCAT22(iVar3,iVar2);
      break;
    case 0x176:
    case 0x178:
      FUN_10f8_032c(&local_a,unaff_SS,param_3);
    }
    goto LAB_10f8_066a;
  }
  if (param_2 == 0x1e4) {
    FUN_1500_1824(&local_a,unaff_SS);
    goto LAB_10f8_066a;
  }
  if (0x1e4 < param_2) {
switchD_10f8_04b0_caseD_166:
    return 0;
  }
  switch(param_2) {
  case 0x17c:
    FUN_1500_1230(&local_a,unaff_SS,param_3);
    break;
  case 0x17d:
  case 0x17f:
    FUN_1500_1296(param_1,param_3);
    break;
  default:
    goto switchD_10f8_04b0_caseD_166;
  case 0x180:
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar3 = (int)*param_3;
    iVar2 = *(int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 10);
    goto LAB_10f8_0579;
  case 0x181:
    cVar1 = FUN_1500_12c4(&local_6,unaff_SS,param_1,param_3);
    if (cVar1 == '\0') {
      local_6 = 0;
    }
    break;
  case 0x182:
    FUN_1500_12c4(&local_6,unaff_SS,param_1,param_3);
    break;
  case 0x183:
    if (param_1 == '\0') {
      FUN_1500_16d0(param_3);
    }
    break;
  case 0x184:
    if (*(int *)0x8784 != 1) {
      return 0;
    }
    uVar4 = 0xffff;
    goto LAB_10f8_063a;
  case 0x185:
    if (*(int *)0x8784 != 1) {
      return 0;
    }
    uVar4 = 1;
LAB_10f8_063a:
    FUN_1500_1708(&local_a,unaff_SS,uVar4,param_1,param_3);
  }
LAB_10f8_066a:
  FUN_1068_04e0(&local_a,unaff_SS);
  FUN_1060_14ac(&local_a,unaff_SS);
  return 1;
}


