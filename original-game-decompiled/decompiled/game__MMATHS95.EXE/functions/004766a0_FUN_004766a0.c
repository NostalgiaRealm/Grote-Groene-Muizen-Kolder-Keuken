
/* ==== FUN_004766a0 @ 004766a0 ==== 
 * signature: undefined __stdcall FUN_004766a0(HWND param_1, undefined4 param_2, undefined4 param_3, HWND param_4)
 * body: 004766a0-004767f3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004766a0(HWND param_1,undefined4 param_2,undefined4 param_3,HWND param_4)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  short sVar4;
  ushort local_16;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  sVar1 = (short)param_3;
  if (param_4 == (HWND)0x0) goto switchD_00476781_caseD_1;
  pcVar2 = (code *)GetWindowLongA(param_4,-4);
  DAT_00518754 = 0;
  FUN_00441f80(param_1,&local_10,(undefined2 *)0x0);
  sVar4 = (short)((uint)param_3 >> 0x10);
  if (pcVar2 == FUN_00474ef0) {
    iVar3 = GetDlgCtrlID(param_1);
    if (((char)((uint)iVar3 >> 8) == -2) && (sVar4 != 2)) {
      return;
    }
    if ((sVar4 != 1) && (sVar4 != 2)) {
      return;
    }
    local_16 = 0;
    local_c = 0;
    local_14 = 1;
    _DAT_00518378 = (uint)(sVar4 == 2);
  }
  else if (pcVar2 != FUN_00474db0) {
    FUN_0044e6b0(local_10,(short)param_3,&local_16,&local_c,&local_8);
  }
  sVar1 = DAT_00518754;
  switch(local_16 & 0x7f) {
  case 0:
  case 4:
  case 5:
  case 6:
  case 7:
    if ((pcVar2 != FUN_00474f80) || ((sVar4 != 8 && (sVar4 != 5)))) goto switchD_00476781_caseD_40;
    break;
  default:
    goto switchD_00476781_caseD_1;
  case 0x40:
switchD_00476781_caseD_40:
    if ((pcVar2 != FUN_0044f1c0) || ((sVar4 != 0 && (sVar4 != 5)))) goto switchD_00476781_caseD_1;
  }
  local_14 = 1;
switchD_00476781_caseD_1:
  DAT_00518754 = sVar1;
  if ((local_14 != 0) && (DAT_00518364 == 0)) {
    if (local_c == 0) {
      local_8 = *(undefined4 *)(local_10 + 0x10);
      local_4 = *(undefined4 *)(local_10 + 0x14);
    }
    FUN_00476640(param_4);
  }
  return;
}


