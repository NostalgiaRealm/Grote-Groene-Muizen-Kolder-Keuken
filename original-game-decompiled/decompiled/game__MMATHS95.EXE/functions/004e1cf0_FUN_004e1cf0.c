
/* ==== FUN_004e1cf0 @ 004e1cf0 ==== 
 * signature: undefined __stdcall FUN_004e1cf0(int param_1, undefined2 * param_2, uint * param_3, char param_4, char param_5)
 * body: 004e1cf0-004e1de4
 */

void FUN_004e1cf0(int param_1,undefined2 *param_2,uint *param_3,char param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  ushort local_a;
  int local_8;
  int local_4;
  
  if (param_1 < 2) {
    FUN_004ddfe0(0x19);
    return;
  }
  local_8 = (int)(short)param_2[6];
  local_4 = *(int *)(param_2 + 7);
  FUN_00443950(&local_8);
  if ((local_8 != 8) || (local_4 < 0x2b)) {
    FUN_004ddfe0(0xb);
    return;
  }
  puVar1 = (uint *)FUN_0040ff10(param_3,(ushort)local_4,'\0',&local_a);
  if (puVar1 == (uint *)0x0) {
    iVar2 = 0;
    if (param_4 == '\0') {
      switch(local_4) {
      case 0x5b:
      case 0x75:
      case 0x82:
      case 0x96:
        goto switchD_004e1da5_caseD_0;
      default:
        goto switchD_004e1da5_caseD_3;
      }
    }
    switch(local_4) {
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x82:
    case 0x96:
    case 0x97:
switchD_004e1da5_caseD_0:
      iVar2 = 1;
    }
  }
  else {
    iVar2 = (*puVar1 & 0xf) + 1;
    if ((int)puVar1[1] < 0) {
      if ((param_4 == '\0') || (param_5 != '\0')) {
        iVar2 = 0;
      }
    }
    else if ((local_4 != 0x5a) && (param_5 != param_4)) {
      iVar2 = 0;
    }
  }
switchD_004e1da5_caseD_3:
  *param_2 = 4;
  *(int *)(param_2 + 1) = iVar2;
  return;
}


