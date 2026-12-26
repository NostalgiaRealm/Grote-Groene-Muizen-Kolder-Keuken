
/* ==== FUN_14f8_29e6 @ 14f8:29e6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_29e6(void)
 * body: 14f8:29e6-14f8:2a72
 */

int __stdcall16far FUN_14f8_29e6(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 unaff_SS;
  long local_6;
  
  if (DAT_1610_2e32 == '\0') {
    iVar2 = FUN_14f8_2604(param_1);
    return iVar2;
  }
  piVar1 = (int *)*(undefined4 *)((int)param_1 + 4);
  local_6 = *(long *)((int)param_1 + 0x10);
  pbVar3 = (byte *)(*piVar1 + *(int *)((int)param_1 + 8));
  do {
    pbVar4 = pbVar3;
    if (local_6 < 1) break;
    pbVar5 = pbVar3;
    if ((uint)*pbVar3 == *(uint *)&DAT_1610_2dbe) {
      pbVar4 = pbVar3 + 1;
      if (local_6 + -1 < 1) break;
      pbVar4 = pbVar3 + 2;
      local_6 = local_6 + -2;
      pbVar5 = pbVar4;
      if (local_6 < 1) break;
    }
    local_6 = local_6 + -1;
    pbVar4 = pbVar5 + 1;
    pbVar3 = pbVar4;
  } while (*pbVar5 != 0xd);
  return (int)pbVar4 - *piVar1;
}


