
/* ==== FUN_1500_4f3e @ 1500:4f3e ==== 
 * signature: undefined __stdcall16far FUN_1500_4f3e(void)
 * body: 1500:4f3e-1500:4f6d;1500:4f9a-1500:4fb2;1500:4fc8-1500:4fea;1500:4fec-1500:5036;1500:5038-1500:5048;1500:504a-1500:5064;1500:5066-1500:5088;1500:508a-1500:509a;1500:509c-1500:50ac;1500:50ae-1500:50be;1500:50c0-1500:50d0;1500:50d2-1500:5112;1500:5114-1500:5166;1500:5168-1500:51c1
 */

undefined2 __stdcall16far FUN_1500_4f3e(char param_1,int param_2,undefined4 *param_3)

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
  if (param_2 == 0x17b) {
    FUN_1500_45cc(&local_a,unaff_SS,param_3);
    goto LAB_1500_51a8;
  }
  if (0x17b < param_2) {
    if (param_2 == 0x1e4) {
      FUN_1500_4d6e(&local_a,unaff_SS);
      goto LAB_1500_51a8;
    }
    if (0x1e4 < param_2) {
      return 0;
    }
    switch(param_2) {
    case 0x17c:
      FUN_1500_4710(&local_a,unaff_SS,param_3);
      break;
    case 0x17d:
      FUN_1500_4776(param_3);
      break;
    case 0x17e:
      cVar1 = FUN_1500_4024(0,param_1,param_3);
      goto LAB_1500_505c;
    case 0x17f:
      FUN_1500_4024(1,param_1,param_3);
      break;
    case 0x180:
      uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
      iVar3 = (int)*param_3;
      iVar2 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 10);
      goto LAB_1500_5023;
    case 0x181:
      cVar1 = FUN_1500_4846(&local_6,unaff_SS,param_1,param_3);
      if (cVar1 == '\0') {
        local_a = 2;
        local_6 = 0;
        break;
      }
      goto LAB_1500_512a;
    case 0x182:
      FUN_1500_4846(&local_6,unaff_SS,param_1,param_3);
LAB_1500_512a:
      local_6 = local_6 + 1;
      break;
    case 0x183:
      if (param_1 == '\0') {
        FUN_1500_4c4c(param_3);
      }
      break;
    case 0x184:
      if (*(int *)0x8784 != 1) {
        return 0;
      }
      uVar4 = 0xffff;
      goto LAB_1500_517c;
    case 0x185:
      if (*(int *)0x8784 != 1) {
        return 0;
      }
      uVar4 = 1;
LAB_1500_517c:
      FUN_1500_4c84(&local_a,unaff_SS,uVar4,param_3);
      break;
    default:
      goto switchD_1500_4f69_caseD_166;
    }
    goto LAB_1500_51a8;
  }
  switch(param_2) {
  case 0x165:
    if (*(int *)0x8784 != 1) {
      return 0;
    }
    FUN_1500_4dc8(&local_a,unaff_SS,param_3);
    break;
  default:
    goto switchD_1500_4f69_caseD_166;
  case 0x170:
    FUN_1500_3f32(param_1,param_3);
    break;
  case 0x172:
    FUN_1500_41b2(param_3);
    break;
  case 0x173:
    FUN_1500_425a(param_3);
    break;
  case 0x174:
    cVar1 = FUN_1500_42f6(param_1,param_3);
    goto LAB_1500_5021;
  case 0x175:
    cVar1 = FUN_1500_43c6(param_3);
LAB_1500_5021:
    iVar2 = (int)cVar1;
    iVar3 = iVar2 >> 0xf;
LAB_1500_5023:
    local_6 = CONCAT22(iVar3,iVar2);
    break;
  case 0x176:
    FUN_1500_447a(&local_a,unaff_SS,param_3);
    break;
  case 0x177:
    cVar1 = FUN_1500_465c(&local_a,unaff_SS,param_1,param_3);
LAB_1500_505c:
    if (cVar1 == '\0') {
switchD_1500_4f69_caseD_166:
      return 0;
    }
    break;
  case 0x178:
    cVar1 = FUN_1500_465c(&local_a,unaff_SS,param_1,param_3);
    if (cVar1 == '\0') {
      local_a = 2;
    }
    break;
  case 0x179:
    FUN_1500_44de(&local_a,unaff_SS,param_3);
    break;
  case 0x17a:
    FUN_1500_4542(&local_a,unaff_SS,param_3);
  }
LAB_1500_51a8:
  FUN_1068_04e0(&local_a,unaff_SS);
  FUN_1060_14ac(&local_a,unaff_SS);
  return 1;
}


