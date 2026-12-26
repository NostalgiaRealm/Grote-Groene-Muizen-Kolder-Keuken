
/* ==== FUN_11d0_1206 @ 11d0:1206 ==== 
 * signature: undefined __stdcall16far FUN_11d0_1206(void)
 * body: 11d0:1206-11d0:1278;11d0:127a-11d0:12bb
 */

void __stdcall16far FUN_11d0_1206(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  long local_6;
  
  if (DAT_1610_2e32 == '\0') {
    FUN_14f8_25ae(param_1);
    return;
  }
  piVar3 = (int *)*(undefined4 *)((int)param_1 + 4);
  iVar2 = ((int *)piVar3)[1];
  local_6 = *(long *)((int)param_1 + 0x10);
  pbVar5 = (byte *)(*piVar3 + *(int *)((int)param_1 + 8));
  do {
    pbVar6 = pbVar5;
    lVar4 = local_6;
    if (local_6 < 1) goto LAB_11d0_128f;
    if ((uint)*pbVar5 == *(uint *)&DAT_1610_2dbe) {
      *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
      pbVar6 = pbVar5 + 1;
      lVar4 = local_6 + -1;
      if (local_6 + -1 < 1) goto LAB_11d0_128f;
      pbVar5 = pbVar5 + 2;
      local_6 = local_6 + -2;
      pbVar6 = pbVar5;
      lVar4 = local_6;
      if (local_6 < 1) goto LAB_11d0_128f;
    }
    local_6 = local_6 + -1;
    pbVar6 = pbVar5 + 1;
    pbVar1 = pbVar5;
    pbVar5 = pbVar6;
  } while (*pbVar1 != 0xd);
  *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) + 1;
  lVar4 = local_6;
LAB_11d0_128f:
  local_6 = lVar4;
  pbVar5 = *(byte **)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 8) = (int)pbVar6 - *(int *)*(undefined4 *)((int)param_1 + 4);
  *(int *)((int)param_1 + 10) = -(uint)(pbVar6 < pbVar5);
  *(long *)((int)param_1 + 0x10) = local_6;
  *(undefined2 *)((int)param_1 + 0x138) = 0;
  return;
}


