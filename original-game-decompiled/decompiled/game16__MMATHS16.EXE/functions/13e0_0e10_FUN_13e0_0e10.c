
/* ==== FUN_13e0_0e10 @ 13e0:0e10 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0e10(void)
 * body: 13e0:0e10-13e0:0e84
 */

void __stdcall16far FUN_13e0_0e10(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_6;
  undefined2 uStack_4;
  
  uVar1 = *param_1;
  iVar2 = FUN_13e0_0d24(param_1[1],uVar1,*(undefined4 *)((int)param_1 + 10));
  if (iVar2 == 0) {
    local_6 = (int)uVar1;
    uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
    if ((*(long *)(local_6 + 0x14) == 0) || (*(char *)(local_6 + 0xe) == '\f')) goto LAB_13e0_0e71;
    iVar2 = FUN_1120_0c94(local_6 + 0x14,uStack_4);
    if (iVar2 == 0) goto LAB_13e0_0e71;
  }
  FUN_1188_0498(*param_1,param_1[1]);
LAB_13e0_0e71:
  *(int *)((int)param_1 + 0x1a) = iVar2;
  *(int *)(param_1 + 7) = iVar2 >> 0xf;
  return;
}


