
/* ==== FUN_004d0920 @ 004d0920 ==== 
 * signature: undefined __stdcall FUN_004d0920(char * param_1, short param_2)
 * body: 004d0920-004d09a9
 */

void FUN_004d0920(char *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  short local_2;
  
  local_2 = *(short *)(param_1 + 0xe);
  uVar2 = FUN_00401340();
  iVar3 = DAT_0050fff4 + uVar2;
  if (4 < DAT_0050fff4) {
    DAT_0050fff4 = DAT_0050fff4 - 2;
  }
  FUN_004d0660(*(int *)(param_1 + 2),&local_2,param_2);
  sVar1 = local_2 - *(short *)(param_1 + 0x22);
  if (*param_1 == '\x03') {
    sVar1 = -sVar1;
  }
  if (sVar1 != 0) {
    FUN_004d07a0(param_1,sVar1);
    FUN_004d0500((int)param_1);
    FUN_00450900((undefined4 *)(param_1 + 0xe));
  }
  do {
    uVar2 = FUN_00401340();
  } while (uVar2 < DAT_0050fff0);
  DAT_0050fff0 = iVar3;
  return;
}


