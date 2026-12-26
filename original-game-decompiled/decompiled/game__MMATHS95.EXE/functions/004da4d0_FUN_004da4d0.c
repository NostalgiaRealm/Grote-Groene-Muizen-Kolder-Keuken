
/* ==== FUN_004da4d0 @ 004da4d0 ==== 
 * signature: undefined __stdcall FUN_004da4d0(undefined4 * param_1, uint * param_2, char param_3)
 * body: 004da4d0-004da5a0
 */

void FUN_004da4d0(undefined4 *param_1,uint *param_2,char param_3)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  undefined4 local_4;
  
  if (DAT_0051087c < 2) {
    FUN_004ddfe0(0x19);
    return;
  }
  iVar3 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  local_8 = *(int *)(iVar3 + 8);
  local_4 = *(undefined4 *)(iVar3 + 0xc);
  bVar1 = FUN_00443950(&local_8);
  if (!bVar1) {
    FUN_004ddfb0(0xb);
    return;
  }
  puVar2 = FUN_0040ff10(param_2,(ushort)local_4,'\0',(ushort *)0x0);
  if (puVar2 == (ushort *)0x0) {
    uVar4 = 0;
    if (param_3 == '\0') {
      switch(local_4) {
      case 0x5b:
      case 0x75:
      case 0x82:
      case 0x96:
        goto switchD_004da56b_caseD_5a;
      default:
        goto switchD_004da56b_caseD_5d;
      }
    }
    switch(local_4) {
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x82:
    case 0x96:
    case 0x97:
      break;
    default:
switchD_004da56b_caseD_5d:
      *param_1 = 4;
      param_1[1] = uVar4;
      return;
    }
  }
switchD_004da56b_caseD_5a:
  uVar4 = 1;
  goto switchD_004da56b_caseD_5d;
}


