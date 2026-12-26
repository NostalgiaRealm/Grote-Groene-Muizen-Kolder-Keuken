
/* ==== FUN_004a8f30 @ 004a8f30 ==== 
 * signature: undefined __stdcall FUN_004a8f30(int * param_1)
 * body: 004a8f30-004a8fcd
 */

void FUN_004a8f30(int *param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = *param_1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
  if (*(int *)(iVar1 + 0x18) == 0) {
    if (*(uint **)(iVar1 + 0x2c) != (uint *)0x0) {
      iVar1 = FUN_00410d10(*(uint **)(iVar1 + 0x2c));
      *(int *)((int)param_1 + 0x1a) = iVar1 + 0x40;
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  else {
    if ((*(byte *)(iVar1 + 0xd) & 8) == 0) {
      iVar1 = FUN_004a3160(param_1);
      *(int *)((int)param_1 + 0x1a) = iVar1 + 0x40;
    }
    iVar1 = FUN_004b9ce0(*(int **)(*param_1 + 0x18),&local_4);
    if (iVar1 == 0) {
      *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + local_4;
    }
    local_4 = 0;
    iVar1 = FUN_004b9ee0(*(int **)(*param_1 + 0x18),&local_4);
    if (iVar1 == 0) {
      *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + local_4;
      return;
    }
  }
  return;
}


